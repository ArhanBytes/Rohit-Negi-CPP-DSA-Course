#include <iostream>
using namespace std;

// recursive
/*
void heapify_down(int *arr, int index, int size)
{
    int largest = index; // min heap: int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && arr[left] > arr[largest]) // min heap: arr[left] < arr[smallest]
        largest = left;
    if (right < size && arr[right] > arr[largest]) // min heap: arr[right] < arr[smallest]
        largest = right;

    if (largest != index) // min heap: smallest != index
    {
        swap(arr[largest], arr[index]); // min heap: swap(arr[smallest], arr[index])
        heapify_down(arr, largest, size); // heapify_down(arr, smallest, size);
    }
}
*/

// iterative
void heapify_down(int *arr, int index, int size)
{
    // until left child exist
    while (2 * index + 1 < size)
    {
        int largest = index; // min heap: int smallest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (arr[left] > arr[largest]) // min heap: arr[left] < arr[smallest]
            largest = left;
        if (right < size && arr[right] > arr[largest]) // min heap: arr[right] < arr[smallest]
            largest = right;
        if (largest == index) // min heap: smallest == index
            break;
        swap(arr[largest], arr[index]); // min heap: swap(arr[smallest], arr[index])
        index = largest;                // min heap: index = smallest;
    }
}

void buildMaxHeap(int *arr, int n)
{
    // step down
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify_down(arr, i, n);
    }
}

void print(int *arr, int n)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {10, 3, 8, 9, 5, 13, 18, 14, 11, 70};

    buildMaxHeap(arr, 10);
    print(arr, 10);
    return 0;
}