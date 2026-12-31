#include <iostream>
#include <vector>

using namespace std;

int main(){

    int n;
    cout << "Enter the number of elements in the array: ";
    cin >> n;

    vector<int> arr(n);

    int sum = 0;

    cout << "Enter the elements of the array: ";
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
        sum = sum + arr[i];
    }

    cout <<"Sum of Array elements is :"<< sum;

    return 0;
}