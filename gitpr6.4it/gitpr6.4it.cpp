// gitpr6.4it.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

double* createArray(int n) {
    double* arr = new double[n];
    srand(time(NULL));

    for (int i = 0; i < n; i++) {
        arr[i] = (rand() % 200 - 100) / 10.0;
    }
    return arr;
}

void printArray(double* arr, int n) {
    for (int i = 0; i < n; i++)
        cout << fixed << setprecision(2) << arr[i] << "   ";
    cout << endl;
}

double sumNegative(double* arr, int n) {
    double sum = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] < 0)
            sum += arr[i];
    return sum;
}

void findMinMaxIndex(double* arr, int n, int& minIdx, int& maxIdx) {
    minIdx = maxIdx = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[minIdx]) minIdx = i;
        if (arr[i] > arr[maxIdx]) maxIdx = i;
    }
}

double productBetween(double* arr, int n) {
    int minIdx, maxIdx;
    findMinMaxIndex(arr, n, minIdx, maxIdx);

    if (minIdx > maxIdx) swap(minIdx, maxIdx);

    double prod = 1;
    for (int i = minIdx + 1; i < maxIdx; i++)
        prod *= arr[i];

    return prod;
}

void sortEven(double* arr, int n) {
    for (int i = 0; i < n; i++) {
        if ((int)arr[i] % 2 == 0) {
            for (int j = i + 1; j < n; j++) {
                if ((int)arr[j] % 2 == 0 && arr[j] < arr[i]) {
                    double tmp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = tmp;
                }
            }
        }
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    double* arr = createArray(n);

    cout << "Original array:";
    printArray(arr, n);

    double sumNeg = sumNegative(arr, n);
    double prod = productBetween(arr, n);

    cout << "Sum of negative elements = " << sumNeg << endl;
    cout << "Product between min and max elements = " << prod << endl;

    sortEven(arr, n);

    cout << "Array after sorting even elements:";
    printArray(arr, n);

    delete[] arr;
    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
