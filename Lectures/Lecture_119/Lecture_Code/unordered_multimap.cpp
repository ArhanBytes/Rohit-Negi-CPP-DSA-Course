#include <iostream>
#include <unordered_map> // Required for std::unordered_multimap (or use #include <bits/stdc++.h>)

using namespace std;

/*
 * ABOUT std::unordered_multimap IN C++:
 * 1. Stores data in unsorted key-value pairs (order is arbitrary/not guaranteed).
 * 2. Duplicate keys ARE allowed (multiple entries can share the same key).
 * 3. Implemented internally using a Hash Table (Hashing).
 * 4. Time Complexity: Average O(1) for insertion, deletion, and search; Worst-case O(n) due to hash collisions.
 */

int main()
{
    // 1. DECLARATION
    unordered_multimap<int, int> m;

    // 2. INSERTING ELEMENTS
    m.insert(make_pair(20, 30));
    m.insert(make_pair(30, 310));
    m.insert(make_pair(40, 230));
    m.insert(make_pair(50, 30));

    // Duplicate key (20): Allowed! Both (20, 30) and (20, 230) are stored
    m.insert(make_pair(20, 230));

    // Note: The [] operator (e.g., m[100] = 60) is NOT allowed in an unordered_multimap.
    // Since duplicate keys can exist, C++ wouldn't know which entry to access or update.

    // 3. ITERATING & PRINTING (Using an iterator)
    // Note: Output order will NOT be sorted by key
    cout << "--- Initial Unordered Multimap ---\n";
    cout << "Key\tValue\n";
    for (auto it = m.begin(); it != m.end(); it++)
    {
        cout << it->first << "\t" << it->second << "\n";
    }
    cout << "\n";

    // 4. CHECKING IF A KEY EXISTS & ACCESSING VALUES
    // m.count(key) returns the exact number of elements with that key
    if (m.count(200))
    {
        cout << "Key 200 appears " << m.count(200) << " time(s)\n\n";
    }
    else
    {
        cout << "Key 200 is not present\n\n";
    }

    // How to print a value without m[key]: Use m.find(key), which returns an iterator
    auto it = m.find(30);
    if (it != m.end())
    {
        cout << "Found key 30 with value: " << it->second << "\n\n";
    }

    // Note: If a key has duplicates (like 20), m.find(20) only returns the FIRST match.
    // To print ALL values for a duplicate key, use equal_range():
    auto range = m.equal_range(20);
    cout << "All values for key 20: ";
    for (auto i = range.first; i != range.second; i++)
    {
        cout << i->second << " ";
    }
    cout << "\n\n";

    // Inserting using initializer list {} syntax
    m.insert({200, 192});

    // 5. DELETING ELEMENTS
    // m.erase(200); // Uncomment to delete ALL entries with key 200

    // 6. PRINTING AGAIN (Using a modern range-based for loop)
    cout << "--- Final Unordered Multimap ---\n";
    cout << "Key\tValue\n";
    for (auto pair : m)
    {
        cout << pair.first << "\t" << pair.second << "\n";
    }

    return 0;
}
