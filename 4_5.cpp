#include <iostream>
#include <locale>
using namespace std;

class Autopilot {
    double courseAngle;
    double altitude;
public:
    Autopilot(double c, double a) : courseAngle(c), altitude(a) {}
    void changeCourse(double delta) { courseAngle += delta; }
    void changeAltitude(double delta) { altitude += delta; }
    void printStatus() {
        wcout << L" урс: " << courseAngle << L"∞, высота: " << altitude << L" м\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Autopilot a1(90, 1000);
    a1.changeCourse(10);
    a1.changeAltitude(500);
    a1.printStatus();
    return 0;
}
