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

void heap_sort(int *arr, int n)
{
    // USING WHILE LOOP
    while (n > 1)
    {
        // 1: Swap top to bottom
        swap(arr[0], arr[n - 1]);
        // 2: decrease size by 1
        n--;
        // 3: heapify down
        heapify_down(arr, 0, n);
    }

    /*
    // USING FOR LOOP
    for(int i = n-1; i > 0; i--)
    {
        swap(arr[i], arr[0]);
        heapify_down(arr,0,i);
    }
    */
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

    int n = 10;
    // 1: Build Max Heap
    buildMaxHeap(arr, n);

    // 2: Sort the array
    heap_sort(arr, n);

    // 3: print the array
    print(arr, n);
    return 0;
}