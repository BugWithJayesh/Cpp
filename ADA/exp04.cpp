#include <iostream>
using namespace std;

// Helper function to swap two elements
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// Fixed: Renamed to printArray (no space) and corrected syntax bugs
void printArray(int array[], int size) {
    for (int i = 0; i < size; i++) {
        cout << array[i] << " ";
    }
    cout << endl;
}

// Fixed: Moved outside of printArray so it is a standalone function
int partition(int array[], int low, int high) {
    int pivot = array[high];
    int i = (low - 1); // Fixed: track smaller element index with 'i'

    for (int j = low; j < high; j++) {
        if (array[j] <= pivot) {
            i++;
            swap(&array[i], &array[j]);
        }
    }
    swap(&array[i + 1], &array[high]); // Fixed: Added missing semicolon
    return (i + 1);
}

// Fixed: Moved outside of printArray
void quickSort(int array[], int low, int high) {
    if (low < high) {
        int pi = partition(array, low, high);
        quickSort(array, low, pi - 1);
        quickSort(array, pi + 1, high);
    }
}

int main() {
    int data[] = {8, 7, 6, 1, 0, 9, 2}; // Fixed: Added missing semicolon
    int n = sizeof(data) / sizeof(data[0]); // Fixed: Removed the '9' from sizeof

    cout << "Unsorted Array: \n";
    printArray(data, n); // Fixed: Corrected function name

    quickSort(data, 0, n - 1);

    cout << "Sorted Array in ascending order:\n";
    printArray(data, n); // Fixed: Added missing comma and corrected name

    return 0;
}
