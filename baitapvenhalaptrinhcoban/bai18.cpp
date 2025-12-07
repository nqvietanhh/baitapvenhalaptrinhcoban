#include <iostream>
using namespace std;

int main() {
    int surveyed = 16500;

    int buyers = surveyed * 0.15;
    int orange = buyers * 0.58;

    cout << "So nguoi mua nuoc tang luc: " << buyers << endl;
    cout << "So nguoi thich vi cam: " << orange;
    return 0;
}

