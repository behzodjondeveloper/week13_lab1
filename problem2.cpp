#include <iostream>
using namespace std;
void swapRef(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
void swapPtr(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    cout << "Enter two numbers: ";
    cin >> x >> y;
    swapRef(x, y);
    swapPtr(&x, &y);

    cout << "After swaps: " << y << " " << x << endl;

    return 0;
}
