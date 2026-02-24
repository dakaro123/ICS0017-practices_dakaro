#include <iostream>
using namespace std;

int find_smallest (int numbers[5]) {
    int smallest = numbers[0];

    for ( int i = 1; i < 5; ++i ) {
        if (numbers[i] < smallest) {
            smallest = numbers[i];
        }
    }

    return smallest;
}
    int main() {
    int numbers[5] = { 55, 64, 45, 80, 65 };
    int smallest = find_smallest(numbers);
    cout << smallest;

    return 0;
}