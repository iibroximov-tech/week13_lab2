#include <iostream>
using namespace std;
bool greaterThan10(int arr[],int size) {
    int count=0;
    for(int i=0;i<size;i++) {
        if(arr[i]>10) {
            count++;
        }
    }

return count;}
int main() {
    int size;
    int arr[size];
    cout<<"Enter size: ";
    cin>>size;
    cout<<"Enter elements: ";
    cin>> arr[size];

    bool(*fp)(int,int)=&greaterThan10;
    cout<<fp(arr[0],arr[1])<<endl;
    return 0;
}