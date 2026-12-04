#include <iostream>
using namespace std;
class A{
    public:
    class B{
        public:
        void display(){
                cout<< "Hello from nested class B"<< endl;
            }
    };
};
int main(){
    A::B b1;
    b1.display();// nested class
}
