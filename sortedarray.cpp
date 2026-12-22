#include <iostream>
using namespace std;  
struct Array {
    int A[10];
    int size;
    int length;
};
void display(Array a){
    for(int i = 0;i<a.length;i++){
        cout << a.A[i]<<"  ";
    }
}
bool Issorted(Array a){
    for(int i = 0 ; i < a.length-1 ; i++){
        if(a.A[i]>a.A[i+1]){
            return false;
        }
    }
    return true;
}
int main(){
    struct Array arr1={{10,30,50,89,100},10,5};
    struct Array arr2={{30,10,70,90,100},10,5};
    cout<<Issorted(arr1)<<endl;
    cout<<Issorted(arr2)<<endl;
    return 0;
}