#include <iostream>
using namespace std;

void sort012(int a[], int n) {
    int count[3] = {0, 0, 0};

    for (int i = 0; i < n; i++)
        count[a[i]]++;

    int idx = 0;
    for (int v = 0; v <= 2; v++)
        for (int k = 0; k < count[v]; k++)
            a[idx++] = v;
}

int main() {
    int a[] = {0, 1, 2, 2, 1, 0, 0, 2, 0, 1, 1, 0};
    int n = sizeof(a) / sizeof(a[0]);

    sort012(a, n);

    cout << "Mang sau khi sap xep: { ";
    for (int i = 0; i < n; i++)
        cout << a[i] << (i + 1 < n ? ", " : " ");
    cout << "}\n";
    return 0;
}
