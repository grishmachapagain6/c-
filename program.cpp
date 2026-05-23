#include <iostream>
using namespace std;

int main() {
    float x, sum = 0;

    for (int i = 0; i < 5; i++) {
        cout << "Enter number: ";
        cin >> x;
        sum += x;
    }

    float average = sum / 5;
    cout << "Average = " << average << endl;

    return 0;
}