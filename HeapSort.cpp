#include <iostream>
using namespace std;

// Function to maintain Max Heap
void heapify(int arr[], int n, int i)
{
    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    // Check if left child is greater
    if (left < n && arr[left] > arr[largest])
    {
        largest = left;
    }

    // Check if right child is greater
    if (right < n && arr[right] > arr[largest])
    {
        largest = right;
    }

    // If largest is not the parent
    if (largest != i)
    {
        swap(arr[i], arr[largest]);

        // Again check the affected subtree
        heapify(arr, n, largest);
    }
}

// Function to perform Heap Sort
void heapSort(int arr[], int n)
{
    // Step 1: Build Max Heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(arr, n, i);
    }

    // Step 2: Move largest element to the end
    for (int i = n - 1; i > 0; i--)
    {
        swap(arr[0], arr[i]);

        // Restore Max Heap
        heapify(arr, i, 0);
    }
}

int main()
{
    int arr[] = {40, 10, 30, 50, 20};

    int n = 5;

    cout << "Before Sorting: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    heapSort(arr, n);

    cout << "\nAfter Sorting: ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}
// heap sort  program