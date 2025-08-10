#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Podaj liczbe: ";
    cin >> n;

    cout << "Twoje liczby to: ";

    for (int i = 1; i <= n; i++)
    {
        cout << i;

        if (i != n) {

            cout << ", ";

        }
    }

    cout << endl;
    return 0;
}
