#include <iostream>
using namespace std;

int arithmetic_operators(int number) {
    int original_number{ number };
    number *= 2;
    number += 9;
    number -= 3;
    number /= 2;
    number -= original_number;
    number %= 3;
    return number;
}

