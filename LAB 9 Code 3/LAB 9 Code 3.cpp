// LAB 9 Code 3.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

 using namespace std;
int main() {
    int n;
    cout << "Enter size:" << endl;     cin >> n;
    int* data = new int[n];     for (int i = 0; i < n; i++) {
        data[i] = i * i;
    }
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
    delete[] data;     return 0;
}
