#include<iostream>
using namespace std;//

class Add {
    int a, b;// variable 

public:
    Add(int x, int y) {
        a = x;
        b = y;
    }

    void display() {// method called
        cout << "Sum = " << a + b;
    }
};

int main() {
    Add obj(10, 20);
    obj.display();

    return 0;
}
