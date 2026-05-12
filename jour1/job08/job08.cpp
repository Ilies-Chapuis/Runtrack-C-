#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Entrez un nombre : ";
    cin >> n;

    if (n % 4 == 0) {
        cout << n << " est une annee bissextile" << endl;
    } else {
        cout << n << " est une annee non bissextile" << endl;
    }

    return 0;
}