#include <iostream>
using namespace std;

int main(){

    int a = 10;
    int b = 5;

    cout << (a > 5 && b < 10) << endl;
    cout << (a > 5 || b < 10) << endl;
    cout << !(a > 5) << endl;

    return 0;
}