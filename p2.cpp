#include <iostream>
using namespace std;
int main() {
    int x;
    int tot=0;
    cout<<"Enter number of rows: ";
    cin>>x;
    int matrix[x][x];
    for(int i=0;i<x;i++) {
        for(int j=0;j<x;j++) {
            cout<<"Enter the value :";
            cin>>matrix[i][j];
        }
    }
    for (int i=0;i<x;i++) {
        tot=tot+matrix[i][i];
    }
    cout<<tot;
    return 0;
}