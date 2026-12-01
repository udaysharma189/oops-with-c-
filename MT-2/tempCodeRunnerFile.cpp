#include <iostream>
using namespace std;
class A{
    int a;
    public:
    void display(){
        cout<< a<< endl;
    }
    A(int);
};
A::A( int x){
    a=x;
}
void A::display
(){
    cout<< a<< endl;
}
int main(){
    A A1=10;
    A1.display();
}