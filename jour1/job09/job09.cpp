#include <iostream>
using namespace std;

int main() {
    int a, b, c;

    cout << "Entrez le premier nombre : ";
    cin >> a;
    cout << "Entrez le deuxième nombre : ";
    cin >> b;
    cout << "Entrez le troisième nombre : ";
    cin >> c;

    if (a >= b && a >= c) {
        cout << "Le plus grand est : " << a << endl;
    } else if (b >= a && b >= c) {
        cout << "Le plus grand est : " << b << endl;
    } else {
        cout << "Le plus grand est : " << c << endl;
    }

    return 0;
}