#include <iostream>
#include <iomanip>
using namespace std;

class Engine {
    double thrust;
    double fuelFlow;
    double fuel;
public:
    Engine(double t, double fFlow, double f) : thrust(t), fuelFlow(fFlow), fuel(f) {}
    double getThrust() { return fuel > 0 ? thrust : 0; }
    bool hasFuel() { return fuel > 0; }
    void burn(double dt) {
        if (fuel > 0) {
            fuel -= fuelFlow * dt;
            if (fuel < 0) fuel = 0;
        }
    }
    double getFuel() { return fuel; }
};

class Navigation {
    double altitude;
    double velocity;
    double acceleration;
    double mass;
public:
    Navigation(double h, double v, double m) : altitude(h), velocity(v), mass(m), acceleration(0) {}
    void update(double thrust, double dt) {
        acceleration = thrust / mass;
        velocity += acceleration * dt;
        altitude += velocity * dt;
    }
    void printStatus(double time) {
        cout << fixed << setprecision(2)
            << "t=" << time << " с | h=" << altitude << " м | v=" << velocity
            << " м/с | a=" << acceleration << " м/с^2\n";
    }
    double getAltitude() { return altitude; }
};

class AutonomousFlightSystem {
    Engine engine;
    Navigation nav;
    double time;
public:
    AutonomousFlightSystem(Engine e, Navigation n) : engine(e), nav(n), time(0) {}
    void simulate(double dt, double totalTime) {
        while (time < totalTime && engine.hasFuel()) {
            nav.update(engine.getThrust(), dt);
            engine.burn(dt);
            nav.printStatus(time);
            time += dt;
        }
    }
    void printSummary() {
        cout << "\n\nПолет завершен";
        cout << "\n\nОставшееся топливо: " << engine.getFuel() << " кг\n\n\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Engine engine(1000, 100, 1000);
    Navigation nav(0, 0, 98);
    AutonomousFlightSystem afs(engine, nav);
    afs.simulate(1.0, 10.0);
    afs.printSummary();
    return 0;
}
