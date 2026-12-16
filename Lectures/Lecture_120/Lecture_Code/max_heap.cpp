#include <iostream>
using namespace std;

class MaxHeap
{
    int *arr;
    int capacity; // total size of heap array
    int size;     // no of elements in the heap array at the moment

    void heapify_down(int parent)
    {
        int largest = parent;
        int left_child = 2 * parent + 1;
        int right_child = 2 * parent + 2;

        if (left_child < size && arr[left_child] > arr[largest])
            largest = left_child;
        if (right_child < size && arr[right_child] > arr[largest])
            largest = right_child;

        if (largest != parent)
        {
            swap(arr[parent], arr[largest]);
            heapify_down(largest);
        }
    }

    void heapify_up(int child)
    {
        if (child == 0)
            return;

        int parent = (child - 1) / 2;
        if (arr[parent] < arr[child])
        {
            swap(arr[parent], arr[child]);
            heapify_up(parent);
        }
    }

public:
    MaxHeap(int capacity)
    {
        this->capacity = capacity;
        arr = new int[capacity];
        size = 0;
    }

    ~MaxHeap()
    {
        delete[] arr;
    }

    // 1: INSERTION
    void insert(int value)
    {
        if (isFull())
        {
            cout << "Heap Overflow\n";
            return;
        }

        arr[size] = value;
        this->size++;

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
        // replace top node with last
        arr[0] = arr[size - 1];
        size--;
        // if we have only one node
        if (!isEmpty())
            heapify_down(0);
    }

    bool isFull()
    {
        return size == capacity;
    }

    bool isEmpty()
    {
        return size == 0;
    }

    // PRINTING
    void print()
    {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }
};

int main()
{
    MaxHeap H1(6);
    H1.insert(5);
    H1.insert(2);
    H1.insert(10);
    H1.insert(15);
    H1.insert(50);
    H1.insert(80);
    H1.insert(90); // this will give overflow condition
    H1.print();

    // DELETION
    H1.del();
    H1.del();
    H1.del();
    H1.print();
    return 0;
}
