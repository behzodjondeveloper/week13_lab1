#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p != nullptr) {
        cout<<*p<<endl;
    }
    else {
        cout<<"null"<<endl;
    }

}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;

    int* arr[size];
    for (int i = 0; i < size; i++) {
        string s;
        cin >> s;
        if (s == "n") {
            arr[i] = nullptr;
        } else {
            int* temp = new int;
            *temp = stoi(s);
            arr[i] = temp;
        }
    }

    int index;
    cout<<"Index input"<<endl;
    cin>>index;

    if (index < 0 || index >= size) {
        cout << "Invalid index!" << endl;
    } else {
        printIfValid(arr[index]);
    }

}