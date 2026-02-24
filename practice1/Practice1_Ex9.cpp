#include <iostream>
using namespace std;

int main() {
    int n = 9;

    for (int i = 1; i <= 5; i++) {
        cout << n << " * " << i << " = " << n * i;
        if (i != 5) cout << "\n";
        }
    return 0;
}