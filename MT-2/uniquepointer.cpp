// // // // #include <iostream>
// // // // #include <memory>
// // // // using namespace std;
// // // // int main(){
// // // //     unique_ptr<int> ptr(new int(10));
// // // //     cout<< *ptr<< endl;
// // // // }
// // // #include <iostream>
// // // using namespace std;
// // // class Example{
// // //  int a,b;
// // //  public:
// // //     Example();
// // //     void display();
// // //     Example(int, int);
// // //     Example operator+(Example);
// // // };
// // // Example::Example(){
// // //     a=0;
// // //     b=0;
// // // }
// // // Example::Example(int x, int y){
// // //     a=x;
// // //     b=y;
// // // }
// // // void Example::display(){
// // //     cout<< a<< "," << b << endl;
// // // }

// // // Example Example::operator+(Example E1){
// // //     Example E3;
// // //     E3.a=a+E1.a;
// // //     E3.b=b+E1.b;
// // //     return E3;
// // // }

// // // int main(){
// // //     Example E1,E2,E3;
// // //     E1.display();
// // //     E2.display();
// // //     E1=E2+E3;
// // //     E3.display();
// // // }
// // #include <iostream>
// // using namespace std;
// // class Example{
// //     int a,b;
// //     public:
// //     Example();
// //     void display();
// //     Example(int, int);
// //     Example operator+(Example);
// // };
// // Example::Example(){
// //     a=0;
// //     b=0;
// // }void Example::display(){
// //     cout<< a<< "," << b << endl;
// // }
// // Example::Example(int x, int y){
// //     a=x;
// //     b=y;
// // }
// // Example  Example::  operator+(Example E1){
// //     Example E3;
// //     E3.a=a+E1.a;
// //     E3.b=b+E1.b;
// //     return E3;
// // }
// // int main(){
// //     Example E1(10,20),E2(30,40),E3;
// //     E1.display();
// //     E2.display();
// //     E1=E2+E3;
// //     E3.display();
// // }
#include <iostream>
using namespace std;
class Example {
 int a,b;
 public:
 Example();
    void display();
    Example(int, int);
    Example operator-();


};
Example::Example(){
    a=0;
    b=0;
}
void Example::display(){
    cout<< a<< "," << b << endl;
}
Example::Example(int x, int y){
    a=x;
    b=y;
}
Example Example::operator-(){
    Example E3;
    E3.a=-a;
    E3.b=-b;
    return E3;
}
int main(){
    Example E1(10,20),E2;
    E1.display();
    E2= -E1;
    E2.display();// operator overloading for unary operator
}