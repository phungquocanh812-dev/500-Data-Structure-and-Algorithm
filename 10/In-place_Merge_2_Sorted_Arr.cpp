#include <iostream>
using namespace std;

void mergeInPlace(int X[], int m, int Y[], int n) {
    for (int i = 0; i < m; i++) {
        if (X[i] > Y[0]) {
            int tmp = X[i];
            X[i] = Y[0];
            Y[0] = tmp;
            
            int first = Y[0];
            int k;
            for (k = 1; k < n && Y[k] < first; k++)
                Y[k - 1] = Y[k];
            Y[k - 1] = first;
        }
    }
}

void printArray(const char* name, int a[], int n) {
    cout << name << " = { ";
    for (int i = 0; i < n; i++)
        cout << a[i] << (i + 1 < n ? ", " : " ");
    cout << "}\n";
}

int main() {
    int X[] = {1, 4, 7, 8, 10};
    int Y[] = {2, 3, 9};
    int m = sizeof(X) / sizeof(X[0]);
    int n = sizeof(Y) / sizeof(Y[0]);

    mergeInPlace(X, m, Y, n);

    printArray("X", X, m);
    printArray("Y", Y, n);
    return 0;
}
