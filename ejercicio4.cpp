#include <iostream>
using namespace std;

int busquedaBinaria(int v[], int izquierda, int derecha, int x) {
    while (izquierda <= derecha) {
        int medio = izquierda + (derecha - izquierda) / 2;

        if (v[medio] == x) {
            return medio + 1;
        }
        else if (v[medio] < x) {
            izquierda = medio + 1;
        }
        else {
            derecha = medio - 1;
        }
    }
    return izquierda;
}

void insertionsort(int n, int v[]) {
    for (int j = 1; j < n; ++j) {
        int x = v[j];
        int i;

        int pos = busquedaBinaria(v, 0, j - 1, x);

        for (i = j - 1; i >= pos; --i) {
            v[i + 1] = v[i];
        }

        v[i + 1] = x;
    }
}

void imprimirArray(int v[], int n) {
    for (int i = 0; i < n; i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    int numeros[] = { 5, 34, 54, 23, 33, 37, 2, 9, 1, 5, 6, 5, 2, 9, 1, 5, 6, 43, 12, 0, 7, 3, 20 };
    int n = sizeof(numeros) / sizeof(numeros[0]);

    cout << "Array original: ";
    imprimirArray(numeros, n);

    insertionsort(n, numeros);

    cout << "Array ordenado: ";
    imprimirArray(numeros, n);

    return 0;
}