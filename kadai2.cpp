#include "kadai2.h"
#include <iostream>
#include <iomanip>

using namespace std;

double bmi(double height_m, double weight) {
    return weight / (height_m * height_m);
}

int main() {
    double height, weight;
    cin >> height;
    cin >> weight;

    double result = bmi(height, weight);

    cout << fixed << setprecision(2) << result << endl;

    return 0;
}
