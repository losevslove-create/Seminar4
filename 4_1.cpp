#include <iostream>
#include <locale>
using namespace std;

class Sensor {
    double signalStrength;
    bool isActive;
public:
    Sensor(double strength) : signalStrength(strength > 0 ? strength : 0), isActive(true) {}
    void activate() { isActive = true; }
    void deactivate() { isActive = false; }
    void setSignalStrength(double s) { signalStrength = s > 0 ? s : 0; }
    double getSignalStrength() { return signalStrength; }
    void printStatus() {
        wcout << L"Датчик " << (isActive ? L"активен" : L"выключен") << L" | Сила сигнала: " << signalStrength << L" дБ\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Sensor s1(45.5);
    s1.printStatus();
    s1.setSignalStrength(-10);
    s1.printStatus();
    s1.deactivate();
    s1.printStatus();
    return 0;
}
