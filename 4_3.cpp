#include <iostream>
#include <locale>
#include <iomanip>
using namespace std;

class Engine {
    double thrust;
    double fuelFlow;
public:
    Engine(double T, double F) : thrust(T), fuelFlow(F) {}
    double getSpecificImpulse() { return thrust / (fuelFlow * 9.81); }
    void printInfo() {
        wcout << L"Тяга: " << thrust << L" Н | Расход: " << fuelFlow << L" кг/с | Удельный импульс: "
            << fixed << setprecision(2) << getSpecificImpulse() << L" с\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Engine e1(5000, 2.5);
    e1.printInfo();
    return 0;
}
