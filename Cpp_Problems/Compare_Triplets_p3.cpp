
#include <iostream>
using namespace std;

int main() {
    int a[3], b[3];

    int scoreA = 0;
    int scoreB = 0;

    for (int i = 0; i < 3; i++) {
        cin >> a[i];
    }

    for (int i = 0; i < 3; i++) {
        cin >> b[i];
    }

    for (int i = 0; i < 3; i++) {
        if (a[i] > b[i]) {
            scoreA++;
        }
        else if (a[i] < b[i]) {
            scoreB++;
        }
    }

    cout << scoreA << " " << scoreB;

    return 0;
}
