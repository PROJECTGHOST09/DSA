#include <iostream>
using namespace std;
struct Matrix{
    int a[10];
    int n;
};
void set(struct Matrix *m,int i,int j, int x){
    if(i==j){
        m->a[i]=x;
    }
}
int get(struct Matrix m,int i,int j ){
    if(i==j){
        return m.a[i];
    }
    else{
        return 0;
    }
}
void display(struct Matrix m){
    for(int i=0;i<m.n;i++){
        for(int j=0;j<m.n;j++){
            if(i==j){
                cout<<m.a[i]<<"  ";
            }
            else{
                cout<<0<<"  ";
            }
        }
        cout<<endl;
    }
}
int main(){
    struct Matrix m;
    m.n=5;
    set(&m, 0,0, 10);
    set(&m, 1,1, 20);
    set(&m, 2,2, 30);
    set(&m, 3,3, 40);
    set(&m, 4,4, 50);
    display(m);
    return 0;
}