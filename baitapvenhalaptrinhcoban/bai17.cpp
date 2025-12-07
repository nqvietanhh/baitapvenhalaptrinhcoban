#include <iostream>
using namespace std;

int main() {
    int shares = 750;
    double price = 35.00;

    double stockCost = shares * price;
    double commission = stockCost * 0.02;
    double total = stockCost + commission;

    cout << "Tien mua co phieu: " << stockCost << endl;
    cout << "Hoa hong: " << commission << endl;
    cout << "Tong thanh toan: " << total;
    return 0;
}

