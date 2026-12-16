#include <iostream>
using namespace std;

// recursive
/*
void heapify_up(int *arr, int index, int size)
{
   if (index == 0)
       return;
   // swap if parent is smaller than child
   if (arr[(index - 1) / 2] < arr[index]) // min heap: use >
   {
       // swap parent and child
       swap(arr[(index - 1) / 2], arr[index]);
       heapify_up(arr, (index - 1) / 2, size);
   }
}
*/

// iterative
void heapify_up(int *arr, int index, int size)
{
    while (index > 0 && arr[(index - 1) / 2] < arr[index]) // min heap: use >
    {
        swap(arr[(index - 1) / 2], arr[index]);
        index = (index - 1) / 2;
    }
}

void buildMaxHeap(int *arr, int n)
{
    // step down
    for (int i = 1; i < n; i++)
    {
        heapify_up(arr, i, n);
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