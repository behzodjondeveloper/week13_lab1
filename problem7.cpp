#include <iostream>
using namespace std;

int findMax(int* arr, int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;

    int arr[size];
    cout<<"Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }

    int maxPtr = findMax(arr, size);
    cout<<"max is: "<< maxPtr;
}