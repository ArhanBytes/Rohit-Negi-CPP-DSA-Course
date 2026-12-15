#include <iostream>
#include <unordered_set> // Required for std::unordered_multiset (or use #include <bits/stdc++.h>)

using namespace std;

/*
 * ABOUT std::unordered_multiset IN C++:
 * 1. Stores single values (not key-value pairs) in unsorted order (order is arbitrary/not guaranteed).
 * 2. Duplicate values ARE allowed.
 * 3. Implemented internally using a Hash Table (Hashing).
 * 4. Time Complexity: Average O(1) for insertion, deletion, and search; Worst-case O(n) due to hash collisions.
 */

int main() {
    // 1. DECLARATION & INSERTION
    unordered_multiset<int> s;

    // Duplicate values (10, 20, 110) are kept
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(210);

    // 2. ITERATING & PRINTING
    // Note: Elements will print in an arbitrary order (not sorted)
    cout << "--- Initial Unordered Multiset ---\n";
    for (auto it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // 3. SEARCHING & COUNTING ELEMENTS
    cout << "--- Search & Count ---\n";
    // find(): Returns an iterator to the first matching element, or s.end() if not found
    if (s.find(210) != s.end()) {
        cout << "210 is Present\n";
    } else {
        cout << "210 is Absent\n";
    }

    // count(): Returns the exact number of occurrences (0 if absent, >= 1 if present)
    if (s.count(210)) {
        cout << "210 is Present (" << s.count(210) << " time(s))\n\n";
    } else {
        cout << "210 is Absent\n\n";
    }

    // 4. DELETING ELEMENTS (All instances vs. Single instance)
    // Passing a value removes EVERY occurrence of that value
    s.erase(110);

    // Passing an iterator removes ONLY ONE occurrence (safe check prevents erasing end())
    auto it = s.find(10);
    if (it != s.end()) {
        s.erase(it);
    }

    // 5. PRINTING AGAIN
    cout << "--- Unordered Multiset After Erasing ---\n";
    for (auto val : s) {
        cout << val << " ";
    }
    cout << "\n";

    return 0;
}
