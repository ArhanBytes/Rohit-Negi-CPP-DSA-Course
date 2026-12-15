#include <iostream>
#include <map> // You can also use #include <bits/stdc++.h>

using namespace std;

/*
 * ABOUT std::map IN C++:
 * 1. Stores data in sorted key-value pairs.
 * 2. Every key must be unique (duplicate keys are ignored on insert).
 * 3. Implemented internally using a balanced Binary Search Tree (usually a Red-Black Tree).
 * 4. Time Complexity: Insertion, deletion, and search all take O(log n) time.
 */

int main() {
    // 1. DECLARATION
    map<int, int> m;

    // 2. INSERTING ELEMENTS
    m.insert(make_pair(20, 30));
    m.insert(make_pair(30, 310));
    m.insert(make_pair(40, 230));
    m.insert(make_pair(50, 30));

    // Duplicate key (20): Ignored because keys in a map must be unique
    m.insert(make_pair(20, 230));

    // Using [] operator: Inserts the key if absent, or updates the value if present
    m[100] = 20; // Inserts (100, 20)
    m[100] = 30; // Updates key 100's value to 30

    // 3. ITERATING & PRINTING (Using an iterator)
    cout << "--- Initial Map ---\n";
    cout << "Key\tValue\n";
    for (auto it = m.begin(); it != m.end(); it++) {
        cout << it->first << "\t" << it->second << "\n";
    }
    cout << "\n";

    // 4. ACCESSING & CHECKING IF A KEY EXISTS
    // Warning: Accessing a non-existent key with m[key] automatically inserts it with value 0!
    cout << "Value at key 200: " << m[200] << "\n"; // Inserts (200, 0) into the map!

    // Safe way to check if a key exists before accessing it:
    if (m.count(200)) {
        cout << "Key 200 is present with value: " << m[200] << "\n\n";
    } else {
        cout << "Key 200 is not present\n\n";
    }

    // 5. DELETING ELEMENTS
    // m.erase(200); // Uncomment this line to remove key 200 from the map

    // 6. PRINTING AGAIN (Using a modern range-based for loop)
    cout << "--- Final Map ---\n";
    cout << "Key\tValue\n";
    for (auto pair : m) {
        cout << pair.first << "\t" << pair.second << "\n";
    }

    return 0;
}
