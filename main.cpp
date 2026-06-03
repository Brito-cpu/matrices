#include <iostream>
using namespace std;

//hello world!
int main(){
    int arr[3][3]={{8,80,1},{10,1,20},{11,2,30}};
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            cout<<arr[i][j] << "\t";
        }
        cout << endl;
    }
}