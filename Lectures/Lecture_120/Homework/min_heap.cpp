#include <iostream>
using namespace std;

class MinHeap
{
private:
    int *arr;
    int size;
    int capacity;

    void heapify_up(int index)
    {
        if (index == 0)
            return;
        // child is smaller than parent
        if (arr[(index - 1) / 2] > arr[index])
        {
            swap(arr[index], arr[(index - 1) / 2]);
            // now child = parent;
            heapify_up((index - 1) / 2);
        }
    }

    void heapify_down(int index)
    {
        int smallest = index;
        int left = 2 * index + 1;
        int right = 2 * index + 2;

        if (left < size && arr[left] < arr[smallest])
            smallest = left;
        if (right < size && arr[right] < arr[smallest])
            smallest = right;

        if (smallest != index)
        {
            swap(arr[smallest], arr[index]);
            heapify_down(smallest);
        }
    }

public:
    MinHeap(int n)
    {
        arr = new int[n];
        capacity = n;
        size = 0;
    }

    ~MinHeap()
    {
        delete[] arr;
    }

    // INSERTION
    void insert(int value)
    {
        if (isFull())
        {
            cout << "Heap Overflow.\n";
            return;
        }

        // Insert at last
        arr[size] = value;
        size++;

        // perform heapify up
        heapify_up(size - 1);

        cout << value << " is inserted.\n";
    }
    // DELETION
    void del()
    {
        if (isEmpty())
        {
            cout << "Heap Underflow.\n";
            return;
        }

        cout << arr[0] << " is deleted.\n";
        // Replace top with last
        arr[0] = arr[size - 1];
        size--;

        if (!isEmpty())
            heapify_down(0);
    }
    bool isEmpty()
    {
        return size == 0;
    }

    bool isFull()
    {
        return size == capacity;
    }

    void print()
    {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main()
{
    MinHeap H1(6);
    H1.insert(80);
    H1.insert(50);
    H1.insert(10);
    H1.insert(15);
    H1.insert(2);
    H1.insert(5);
    H1.insert(90); // this will give overflow condition
    H1.print();

    // DELETION
    H1.del();
    H1.del();
    H1.del();
    H1.print();
    return 0;
}