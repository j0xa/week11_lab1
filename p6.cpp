#include <iostream>
using namespace std;

int main() {
    int n,m;
    cout<<"Enter the number of rows: ";
    cin>>n;
    cout<<"Enter the number of columns: ";
    cin>>m;

    double matrix[100][100];
    cout << "Enter the elements of the matrix:\n";
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            cin>>matrix[i][j];
        }
    }
    for (int i=0;i<n;i++) {
        double sum=0;
        for (int j=0;j<m;j++) {
            sum+=matrix[i][j];
        }
        double average=sum/m;
        cout<<"Average of row "<<i+1<<": "<<average<<endl;
    }
    return 0;
}
