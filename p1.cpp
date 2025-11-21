#include <iostream>
using namespace std;
int add(int a, int b) {
    return a + b;
}
int main() {
    int x,y;
    cout<<"Enter two numbers: ";
    cin>>x>>y;

    int(*fp)(int,int)=add;
    cout<<"Addition of two numbers: "<<fp(x,y)<<endl;
    return 0;
}