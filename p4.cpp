#include <iostream>
using namespace std;

// Function to find the maximum element in a 2D array
int findMax(const int arr[][100],int n,int m) {
    int maxVal = arr[0][0];
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            if (arr[i][j]>maxVal) {
                maxVal=arr[i][j];
            }
        }
    }
    return maxVal;
}

int main() {
    int n,m;
    cout<<"Enter number of rows: ";
    cin>>n;
    cout << "Enter number of columns: ";
    cin>>m;
    int arr[100][100];
    for (int i=0;i<n;i++) {
        for (int j=0;j<m;j++) {
            cout << "Enter element ["<<i<<"]["<<j<<"]:";
            cin >> arr[i][j];
        }
    }
    int maxval=findMax(arr,n,m);
    cout << "The maximum value is: "<<maxval<<endl;

    return 0;
}
