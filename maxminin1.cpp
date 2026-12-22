#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> vec={1,2,6,5,-1,10};
    int n=vec.size();
    int max,min;
    for(int i=0;i<n;i++){
        max=vec[0];
        min=vec[0];
        if(vec[i]<min){
            min=vec[i];
        }
        else if(vec[i]>max){
            max=vec[i];
        }
    }
    cout<<'min:'<<min<<'\t'<<'max:'<<max;
    return 0;
}
