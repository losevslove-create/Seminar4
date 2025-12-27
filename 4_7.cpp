#include <iostream>
#include <locale>
#include <iomanip>
using namespace std;

class FlightComputer {
    double altitude;
    double velocity;
    double fuel;
    double thrust;
public:
    FlightComputer(double a, double v, double f, double t) : altitude(a), velocity(v), fuel(f), thrust(t) {}
    void simulateStep(double dt) {
        velocity += thrust / 1000.0 - 9.8 * dt;
        altitude += velocity * dt;
        fuel -= dt * 2;
        if (fuel < 0) fuel = 0;
    }
    void printStatus() {
        wcout << fixed << setprecision(1)
            << L"Высота=" << altitude << L"м, скорость=" << velocity << L"м/с, топливо=" << fuel << L"\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    FlightComputer fc(0, 0, 100, 12000);
    for (int i = 0; i < 5; i++) {
        fc.simulateStep(0.5);
        fc.printStatus();
    }
    return 0;
}
