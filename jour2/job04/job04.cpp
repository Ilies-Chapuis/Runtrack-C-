#include <iostream>
using namespace std;

int main() {
    double a, b;
    char op;

    cout << "Entrez le premier nombre : ";
    cin >> a;
    cout << "Entrez l'opérateur (+, -, *, /) : ";
    cin >> op;
    cout << "Entrez le deuxième nombre : ";
    cin >> b;

    if (op == '+') {
        cout << "Résultat : " << a + b << endl;
    } else if (op == '-') {
        cout << "Résultat : " << a - b << endl;
    } else if (op == '*') {
        cout << "Résultat : " << a * b << endl;
    } else if (op == '/') {
        if (b == 0) {
            cout << "Erreur : division par zéro !" << endl;
        } else {
            cout << "Résultat : " << a / b << endl;
        }
    } else {
        cout << "Opérateur invalide !" << endl;
    }

    return 0;
}