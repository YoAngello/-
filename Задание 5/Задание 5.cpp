#include <iostream>

using namespace std;

int& FindMax(int arr[], int size) {
    int maxIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }
    return arr[maxIndex];
}

int& FindMin(int arr[], int size) {
    int minIndex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minIndex]) {
            minIndex = i;
        }
    }
    return arr[minIndex];
}

void VarShared(int* max, int* min) {
    int temp = *max;
    *max = *min;
    *min = temp;
}

int main()
{
    const int size = 5;
    int arr[size];

    cout << "Enter " << size << " elements of arr: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    VarShared(&FindMax(arr, size), &FindMin(arr, size));

    cout << "After swap: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}
