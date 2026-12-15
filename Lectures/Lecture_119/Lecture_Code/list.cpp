#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> l; // (doubly LL presentation)
    l.push_back(20);
    l.push_back(30);
    l.push_back(40);
    l.push_back(10);
    l.push_back(15);

    cout << "Front: " << l.front() << " Back: " << l.back() << endl;
    cout << "Size: " << l.size() << " " << endl;

    l.pop_back();
    cout << "Front: " << l.front() << " Back: " << l.back() << endl;
    cout << "Size: " << l.size() << " " << endl;

    // Iterator (list<int>::iterator): ITERATE THROUGH WHOLE LIST
    cout << "Elements: ";
    for (auto it = l.begin(); it != l.end(); it++)
    {
        cout << *it << " ";
    }

    // REVERSE PRINTING
    cout << "\nReverse Element: ";
    for (auto it = l.rbegin(); it != l.rend(); it++)
    {
        cout << *it << " ";
    }
    // it++ works here too because of it's implementation inside. (it-- won't work)
    return 0;
}