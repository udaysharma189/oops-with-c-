#include <iostream>
using namespace std;
class A{
    int a;
    public :
    void display(){
        cout<< a<< endl;
    }
    A(int);

};
A::A( int x){
    a=x;
}
int main(){
    A A1(10);
    A1.display();
    A A2= A1;// copy constructor
    A2.display();//member function call
}
