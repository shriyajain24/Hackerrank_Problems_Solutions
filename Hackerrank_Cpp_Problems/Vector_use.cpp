#include <iostream>
#include <vector>
using namespace std;

int main(){

    vector<int> num = {10,20,30,40,50};

    int index;

    cout << "Enter index element to print number : ";
    cin >> index;
    
    cout << "Number at index " << index << " is : " << num[index] << endl;
}

