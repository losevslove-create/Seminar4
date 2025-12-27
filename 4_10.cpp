#include <iostream>
#include <locale>
#include <vector>
#include <cmath>
using namespace std;

class DroneFlight {
    vector<double> x, y;
    double totalDistance;
public:
    DroneFlight() : totalDistance(0) {}
    void addPoint(double newX, double newY) {
        if (!x.empty()) {
            double dx = newX - x.back();
            double dy = newY - y.back();
            totalDistance += sqrt(dx * dx + dy * dy);
        }
        x.push_back(newX);
        y.push_back(newY);
    }
    double getTotalDistance() { return totalDistance; }
    void printPath() {
        wcout << L"Точки маршрута:\n";
        for (size_t i = 0; i < x.size(); i++)
            wcout << L"(" << x[i] << L", " << y[i] << L")\n";
    }
};

int main() {
    setlocale(LC_ALL, "Rus");
    DroneFlight d;
    d.addPoint(0, 0);
    d.addPoint(3, 4);
    d.addPoint(6, 8);
    d.printPath();
    wcout << L"Пройдено: " << d.getTotalDistance() << L" м\n";
    return 0;
}
