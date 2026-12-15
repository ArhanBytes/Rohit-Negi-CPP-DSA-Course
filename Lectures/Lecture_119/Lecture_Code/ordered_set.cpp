#include <iostream>
#include <set>    // Required for std::set (or use #include <bits/stdc++.h>)
#include <string> // Required for std::string

using namespace std;

/*
 * ABOUT std::set IN C++:
 * 1. Stores single values (not key-value pairs) in sorted order (ascending by default).
 * 2. Only unique values are stored (duplicate values are automatically ignored).
 * 3. Implemented internally using a balanced Binary Search Tree (usually a Red-Black Tree).
 * 4. Time Complexity: Insertion, deletion, and search all take O(log n) time.
 * 5. Can be sorted in descending order using std::greater<type>.
 */

// Custom class to demonstrate storing user-defined objects in a set
class Person {
public:
    int age;
    string name;

    // Overloading the '<' operator tells the set how to sort and check uniqueness
    bool operator<(const Person &other) const {
        return age < other.age; // Use 'age > other.age' for descending order
    }
};

int main() {
    // 1. ASCENDING ORDER SET (Default)
    set<int> s;

    // Inserting elements (duplicates like 10, 20, and 110 are ignored)
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(210);

    cout << "--- Ascending Set ---\n";
    for (auto it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // 2. DESCENDING ORDER SET
    set<int, greater<int>> s2;

    s2.insert(10);
    s2.insert(20);
    s2.insert(110);
    s2.insert(10);
    s2.insert(20);
    s2.insert(110);
    s2.insert(210);

    cout << "--- Descending Set ---\n";
    for (auto it = s2.begin(); it != s2.end(); it++) {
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
    if (s.count(201)) {
        cout << "201 is Present\n\n";
    } else {
        cout << "201 is Absent\n\n";
    }

    // 4. DELETING ELEMENTS
    // erase(): Removes the specified element if it exists
    s2.erase(210);

    cout << "--- Descending Set After Erasing 210 ---\n";
    for (auto val : s2) {
        cout << val << " ";
    }
    cout << "\n\n";

    // 5. SET WITH USER-DEFINED DATA TYPES
    set<Person> s3;

    Person p1 = {22, "arhan"};
    Person p2 = {30, "arman"};
    Person p3 = {5, "ayan"};

    // Sorted automatically by 'age' (and any Person with a duplicate age would be ignored)
    s3.insert(p1);
    s3.insert(p2);
    s3.insert(p3);

    cout << "--- Custom Objects (Sorted by Age) ---\n";
    for (const auto &person : s3) {
        cout << "Age: " << person.age << "\tName: " << person.name << "\n";
    }

    return 0;
}
