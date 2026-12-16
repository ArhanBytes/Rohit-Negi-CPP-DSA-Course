#include <iostream>
#include <queue>
using namespace std;

int main()
{
    // 1: MAX HEAP
    cout << "----------MAX HEAP----------\n";
    priority_queue<int> p;

    p.push(10);
    p.push(20);
    p.push(11);
    p.push(18);
    p.push(5);

    // PEAK TOP
    cout << "Top element: " << p.top() << " ";

    // DELETE
    p.pop();
    cout << "Top element: " << p.top() << " ";

    // SIZE
    cout << "Size: " << p.size() << endl;

    // PRINTING ELEMENT
    cout << "Printing: ";
    while (!p.empty())
    {
        cout << p.top() << " ";
        p.pop();
    }

    // 2: MIN HEAP
    priority_queue<int, vector<int>, greater<int>> p2;
    cout << "\n\n---------MIN HEAP----------\n";

    p2.push(10);
    p2.push(20);
    p2.push(11);
    p2.push(18);
    p2.push(5);

    // PEAK TOP
    cout << "Top element: " << p2.top() << " ";

    // DELETE
    p2.pop();
    cout << "Top element: " << p2.top() << " ";

    // SIZE
    cout << "Size: " << p2.size() << endl;

    // PRINTING ELEMENT
    cout << "Printing: ";
    while (!p2.empty())
    {
        cout << p2.top() << " ";
        p2.pop();
    }
}