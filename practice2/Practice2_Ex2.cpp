#include <iostream>
using namespace std;

void add_numbers (double n1 , double n2) {
    double sum = n1 + n2;
    cout << sum;
}

int main() {
    double number1;
    double number2;
    cin >> number1 >> number2;
    // call function with argument number1 and number2
    add_numbers(number1, number2);
return 0;
}