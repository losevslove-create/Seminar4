#include <iostream>
#include <locale>
using namespace std;

class Gyroscope {
    double angularVelocity;
    bool calibrationRequired;
public:
    Gyroscope(double v, bool cal) : angularVelocity(v), calibrationRequired(cal) {}
    void calibrate() { calibrationRequired = false; }
    void printStatus() {
        wcout << L"Скорость: " << angularVelocity << L" °/с | "
            << (calibrationRequired ? L"Калибровка требуется" : L"Калибровка не требуется") << L"\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Gyroscope g1(120.5, true);
    g1.printStatus();
    g1.calibrate();
    g1.printStatus();
    return 0;
}
