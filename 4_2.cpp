#include <iostream>
#include <locale>
using namespace std;

class Trajectory {
    double startX, startY, angle;
public:
    Trajectory() : startX(0), startY(0), angle(0) {}
    Trajectory(double x, double y, double ang) : startX(x), startY(y), angle(ang) {}
    void printTrajectory() {
        wcout << L"Старт: (" << startX << L", " << startY << L"), угол: " << angle << L"°\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    Trajectory t1;
    Trajectory t2(100, 200, 45);
    t1.printTrajectory();
    t2.printTrajectory();
    return 0;
}
