#include <iostream>
using namespace std;
class A{
    int a;
    public :
    void display(){
        cout<< a<< endl;
    }
    A();
    A(int);
};
A::A(){
    a=0;
}
A::A( int x){
    a=x;
}
A::A() : A(10){
    cout<< "Constructor chaining"<< endl;
}
int main(){
    A A1;
    A1.display();
}