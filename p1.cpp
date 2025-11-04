#include <iostream>
using namespace std;

int main() {
    int x;
    int tot=0;
    cout<<"Enter number of rows: ";
    cin>>x;
    int matrix[x][4];
    for(int i=0;i<x;i++) {
        for(int j=0;j<4;j++) {
            cout<<"Enter the value :";
            cin>>matrix[i][j];
        }
    }
    for (int i=0;i<4;i++) {
        for (int j=0;j<x;j++) {
            tot=tot+matrix[j][i];
        }
        cout<<"total of column "<<i<<": "<<tot<<endl;
        tot=0;
    }
    return 0;
}