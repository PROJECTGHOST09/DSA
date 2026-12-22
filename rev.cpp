#include <iostream>
#include<vector>
using namespace std;
void reversearray(vector<int>* arr) {
    int i = 0;
    int j = (int)arr->size() - 1;
    while (i < j) {
        swap((*arr)[i], (*arr)[j]);
        i++;
        j--;
    }
}

int main() {
    vector<int> v = {1, 2, 3, 4, 5};
    reversearray(&v);
    for (int x : v) cout << x << " ";   
}