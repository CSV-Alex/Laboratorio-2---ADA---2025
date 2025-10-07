#include <iostream>
using namespace std;

void insertionsort(int n, string v[]) {
    for (int j = 1; j < n; ++j) {
        string x = v[j];
        int i;
        for (i = j - 1; i >= 0 && v[i] > x; --i)
            v[i + 1] = v[i];
        v[i + 1] = x;
    }
}

int main() {
    string palabras[] = { "z", "p", "k", "Z", "j", "|", "t", "x", "A", "e", "a"};
    int n = 10;

    cout << "Vector String original: ";
    for (int i = 0; i < n; i++) {
        cout << palabras[i] << " ";
    }
    cout << endl;

    insertionsort(n, palabras);

    cout << "Vector String ordenado: ";
    for (int i = 0; i < n; i++) {
        cout << palabras[i] << " ";
    }
    cout << endl;

    return 0;
}
