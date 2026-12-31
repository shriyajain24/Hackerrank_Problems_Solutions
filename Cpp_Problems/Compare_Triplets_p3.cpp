#include <iostream>
#include <vector>
using namespace std;

int main() {
    int a[3], b[3];
    int scoreA = 0, scoreB = 0;

    cout << "Enter Alice's scores (3 integers): ";
    for (int i = 0; i < 3; i++) {
        cin >> a[i];
    }

    cout << "Enter the scores for Bob (3 integers): ";
    for (int i = 0; i < 3; i++) {
        cin >> b[i];
    }

    for (int i = 0; i < 3; i++) {
        if (a[i] > b[i]) {
            scoreA++;
        } else if (a[i] < b[i]) {
            scoreB++;
        }
    }

    cout << "Alice's score: " << scoreA << ", Bob's score: " << scoreB << endl;

    return 0;
}