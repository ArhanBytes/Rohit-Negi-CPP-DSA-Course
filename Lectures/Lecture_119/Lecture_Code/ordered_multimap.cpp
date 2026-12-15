#include <iostream>
#include <map> // Required for std::multimap (or use #include <bits/stdc++.h>)

using namespace std;

/*
 * ABOUT std::multimap IN C++:
 * 1. Stores data in sorted key-value pairs.
 * 2. Duplicate keys ARE allowed (multiple entries can share the same key).
 * 3. Implemented internally using a balanced Binary Search Tree (usually a Red-Black Tree).
 * 4. Time Complexity: Insertion, deletion, and search all take O(log n) time.
 */

int main() {
    // 1. DECLARATION
    multimap<int, int> m;

    // 2. INSERTING ELEMENTS
    m.insert(make_pair(20, 30));
    m.insert(make_pair(30, 310));
    m.insert(make_pair(40, 230));
    m.insert(make_pair(50, 30));

    // Duplicate key (20): Allowed! Both (20, 30) and (20, 230) are stored
    m.insert(make_pair(20, 230));

    // Note: The [] operator (e.g., m[100] = 60) is NOT allowed in a multimap.
    // Since duplicate keys can exist, C++ wouldn't know which entry to access or update.

    // 3. ITERATING & PRINTING (Using an iterator)
    cout << "--- Initial Multimap ---\n";
    cout << "Key\tValue\n";
    for (auto it = m.begin(); it != m.end(); it++) {
        cout << it->first << "\t" << it->second << "\n";
    }
    cout << "\n";

    // 4. CHECKING IF A KEY EXISTS
    // m.count(key) returns the exact number of elements with that key
    if (m.count(200)) {
        cout << "Key 200 appears " << m.count(200) << " time(s)\n\n";
    } else {
        cout << "Key 200 is not present\n\n";
    }

    // Inserting using initializer list {} syntax
    m.insert({200, 192});

    // 5. DELETING ELEMENTS
    // m.erase(200); // Uncomment to delete ALL entries with key 200

    // 6. PRINTING AGAIN (Using a modern range-based for loop)
    cout << "--- Final Multimap ---\n";
    cout << "Key\tValue\n";
    for (auto pair : m) {
        cout << pair.first << "\t" << pair.second << "\n";
    }

    return 0;
}
