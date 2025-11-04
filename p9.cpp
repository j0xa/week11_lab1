#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    vector<int>numbers(n);
    for (int i=0;i<n;i++) {
        cout<<"Enter number "<<i+1<<": ";
        cin>>numbers[i];
    }
    numbers.erase(
        remove_if(numbers.begin(), numbers.end(), [](int x){ return x <= 0; }),
        numbers.end()
    );
    sort(numbers.begin(),numbers.end());
    cout <<"Sorted positive numbers: ";
    for (int x:numbers) {
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}
