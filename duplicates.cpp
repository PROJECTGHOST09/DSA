#include <iostream>
using namespace std;
int main(){
    int a[8]={8,3,6,7,8,6,9,9};
    for(int i=0;i<8;i++){
        int count =1;
        if(a[i]!=-1){
            for(int j=i+1;j<8;j++){
                if(a[i]==a[j]){
                    count++;
                    a[j]=-1;
                }
            }
            if(count>1){cout<<a[i]<<"\t";}
        }
    }
    return 0;
}