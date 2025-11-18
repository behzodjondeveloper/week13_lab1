#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    int* pout = out;

    while (pa < a + n && pb < b + m) {
        if (*pa < *pb) {
            *pout = *pa;
            pa++;
        } else {
            *pout = *pb;
            pb++;
        }
        pout++;
    }

    while (pa < a + n) {
        *pout = *pa;
        pa++;
        pout++;
    }

    while (pb < b + m) {
        *pout = *pb;
        pb++;
        pout++;
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    int arr1[100];
    int arr2[100];
    int out[200];

    for (int i = 0; i < n; i++) {
        cin >> arr1[i];
    }

    for (int i = 0; i < m; i++) {
        cin >> arr2[i];
    }

    mergeSorted(arr1, n, arr2, m, out);

    int* ptr = out;
    for (int i = 0; i < n + m; i++) {
        cout << *ptr << " ";
        ptr++;
    }
    cout << endl;

    return 0;
}
