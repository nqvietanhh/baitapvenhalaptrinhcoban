#include <iostream>
using namespace std;

int main() {
    double coverage = 340;
    double height = 6;
    double length = 100;

    double area = height * length * 2;
    double gallons = area / coverage;

    cout << "So luong son can: " << gallons;
    return 0;
}

