#include <iostream>

void insertionsort_recursivo(int n, int v[]) {
    if (n <= 1) {
        return;
    }
    insertionsort_recursivo(n - 1, v);
    int x = v[n - 1];
    int i = n - 2;
    while (i >= 0 && v[i] > x) {
        v[i + 1] = v[i];
        i--;
    }
    v[i + 1] = x;
}

void print_array(int n, int v[]) {
    for (int i = 0; i < n; ++i) {
        if (i) std::cout << ' ';
        std::cout << v[i];
    }
    std::cout << '\n';
}

int main() {
    int v[] = { 5, 2, 9, 1, 5, 6 };
    int n = sizeof(v) / sizeof(v[0]);

    std::cout << "Antes: ";
    print_array(n, v);

    insertionsort_recursivo(n, v);

    std::cout << "Despues: ";
    print_array(n, v);

    return 0;
}
