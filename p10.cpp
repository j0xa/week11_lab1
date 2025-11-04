#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout <<"Enter the number of elements: ";
    cin >>n;

    if (n<3) {
        cout <<"Vector must have at least 3 elements to have both neighbors." << endl;
        return 0;
    }
    vector<int> numbers(n);
    for (int i=0;i<n;i++) {
        cout<<"Enter element "<<i+1<<": ";
        cin>>numbers[i];
    }
    vector<int> result;
    for (int i=1;i<n-1;i++) {
        if (numbers[i]<numbers[i-1] && numbers[i]<numbers[i+1]) {
            result.push_back(numbers[i]);
        }
    }
    if (result.empty()) {
        cout<<"No elements are strictly smaller than their neighbors." << endl;
    }
    else {
        cout<<"Elements smaller than their neighbors: ";
        for (int x:result) {
            cout<<x<<" ";
        }
        cout<<endl;
    }
    return 0;
}
