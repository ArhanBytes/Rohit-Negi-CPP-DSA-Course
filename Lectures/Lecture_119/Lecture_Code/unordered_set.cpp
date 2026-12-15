#include <iostream>
#include <unordered_set> // Required for std::unordered_set (or use #include <bits/stdc++.h>)

using namespace std;

/*
 * ABOUT std::unordered_set IN C++:
 * 1. Stores single values (not key-value pairs) in unsorted order (order is arbitrary/not guaranteed).
 * 2. Only unique values are stored (duplicate values are automatically ignored).
 * 3. Implemented internally using a Hash Table (Hashing).
 * 4. Time Complexity: Average O(1) for insertion, deletion, and search; Worst-case O(n) due to hash collisions.
 */

int main() {
    // 1. DECLARATION & INSERTION
    unordered_set<int> s;

    // Duplicate values (10, 20, 110) are ignored
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(210);

    // 2. ITERATING & PRINTING
    // Note: Elements will print in an arbitrary order (not sorted)
    cout << "--- Initial Unordered Set ---\n";
    for (auto it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // 3. SEARCHING & COUNTING ELEMENTS
    cout << "--- Search & Count ---\n";
    // find(): Returns an iterator to the element if found, or s.end() if not found
    if (s.find(210) != s.end()) {
        cout << "210 is Present\n";
    } else {
        cout << "210 is Absent\n";
    }

    // count(): Since values are unique, returns 1 if present or 0 if absent
    if (s.count(210)) {
        cout << "210 is Present\n\n";
    } else {
        cout << "210 is Absent\n\n";
    }

    // 4. DELETING ELEMENTS
    // erase(): Removes the specified element if it exists
    s.erase(210);

    // 5. PRINTING AGAIN
    cout << "--- Unordered Set After Erasing 210 ---\n";
    for (auto val : s) {
        cout << val << " ";
    }
    cout << "\n";

    return 0;
}
