#include <iostream>
#include <locale>
using namespace std;

class RocketStage {
    double thrust;
    double burnTime;
    double mass;
public:
    RocketStage(double t, double bt, double m) : thrust(t), burnTime(bt), mass(m) {}
    double getDeltaV() { return thrust * burnTime / mass; }
    void printInfo() {
        wcout << L"Тяга: " << thrust << L", Время работы: " << burnTime << L", Масса: " << mass << L"\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    RocketStage s1(5000, 10, 1000);
    RocketStage s2(7000, 8, 900);
    RocketStage s3(9000, 6, 800);
    double totalV = s1.getDeltaV() + s2.getDeltaV() + s3.getDeltaV();
    wcout << L"Итоговая скорость ракеты: " << totalV << L" м/с\n";
    return 0;
}
