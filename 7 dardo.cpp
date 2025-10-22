#include <iostream>
#include <iomanip>
using namespace std;
int main() {
    double d1, d2, d3, maior;
    cout << "Digite as tres distancias: ";
    cin >> d1 >> d2 >> d3;
    if (d1 >= d2 && d1 >= d3) {
        maior = d1;
    } else if (d2 >= d1 && d2 >= d3) {
        maior = d2;
    }
