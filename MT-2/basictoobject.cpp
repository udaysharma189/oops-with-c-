#include <iostream>
using namespace std;
class A{
    int a;
    public://////
    void display(){//
        cout<< a<< endl;
    }
    A(int);
    operator int() {//
        return a;
    }
};
A::A( int x){
    a=x;
}
int main(){
    A A1=10;// basic to object conversion
    A1.display();
    int b = A1;// object to basic conversion
    cout<< b<< endl;
}
