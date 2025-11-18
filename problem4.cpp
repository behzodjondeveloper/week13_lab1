#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* ptr = arr;
    int* end = arr + size;

    while (ptr < end) {
        if (*ptr < 0) {
            *ptr = 0;
        }
        ptr++;
    }
}

int main() {
    int n;
    cin >> n;

    int arr[100];

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    fixNeg(arr, n);

    int* ptr = arr;
    for (int i = 0; i < n; i++) {
        cout << *ptr;
        ptr++;
    }
    cout << endl;

    return 0;
}
