#include <iostream>
using namespace std;

class Greeting {
public:
    void greet(string name){
        cout << "Hello " << name << endl;
    }
};

class Local_Greeting : public Greeting {
public:
    void greet(string name){
        cout << "Namaste " << name << endl;
    }
};

int main() {
    string name;
    getline(cin, name);
    Greeting g1;
        g1.greet(name);
    Local_Greeting lg1;
    lg1.greet(name);

    return 0;
}