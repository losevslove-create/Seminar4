#include <iostream>
#include <locale>
using namespace std;

class AutonomousControl {
    double altitude;
    double thrust;
    double targetAltitude;
public:
    AutonomousControl(double a, double t, double target) : altitude(a), thrust(t), targetAltitude(target) {}
    void updateControl() { if (altitude < targetAltitude) thrust += 100; else thrust -= 100; }
    void simulateStep(double dt) { altitude += thrust / 500.0 * dt; }
    void printStatus() { wcout << L"Высота: " << altitude << L"м, тяга: " << thrust << L"\n"; }
};

int main() {
    setlocale(LC_ALL, "Rus");
    AutonomousControl ac(0, 2000, 5000);
    for (int i = 0; i < 5; i++) {
        ac.updateControl();
        ac.simulateStep(1.0);
        ac.printStatus();
    }
    return 0;
}
