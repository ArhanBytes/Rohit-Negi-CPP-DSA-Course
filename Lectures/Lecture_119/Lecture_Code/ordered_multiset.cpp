#include <iostream>
#include <set>    // Required for std::multiset (or use #include <bits/stdc++.h>)
#include <string> // Required for std::string

using namespace std;

/*
 * ABOUT std::multiset IN C++:
 * 1. Stores single values (not key-value pairs) in sorted order (ascending by default).
 * 2. Duplicate values ARE allowed.
 * 3. Implemented internally using a balanced Binary Search Tree (usually a Red-Black Tree).
 * 4. Time Complexity: Insertion, deletion, and search all take O(log n) time.
 * 5. Can be sorted in descending order using std::greater<type>.
 */

// Custom class to demonstrate storing user-defined objects in a multiset
class Person {
public:
    int age;
    string name;

    // Overloading the '<' operator tells the multiset how to sort Person objects
    bool operator<(const Person &other) const {
        return age < other.age; // Use 'age > other.age' for descending order
    }
};

int main() {
    // 1. ASCENDING ORDER MULTISET (Default)
    multiset<int> s;

    // Inserting elements (duplicates are kept)
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(10);
    s.insert(20);
    s.insert(110);
    s.insert(210);

    cout << "--- Ascending Multiset ---\n";
    for (auto it = s.begin(); it != s.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // 2. DESCENDING ORDER MULTISET
    multiset<int, greater<int>> s2;

    s2.insert(10);
    s2.insert(20);
    s2.insert(110);
    s2.insert(10);
    s2.insert(20);
    s2.insert(110);
    s2.insert(210);

    cout << "--- Descending Multiset ---\n";
    for (auto it = s2.begin(); it != s2.end(); it++) {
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
    if (s.count(201)) {
        cout << "201 is Present (" << s.count(201) << " times)\n\n";
    } else {
        cout << "201 is Absent\n\n";
    }

    // 4. DELETING ELEMENTS (All instances vs. Single instance)
    // Passing a value removes EVERY occurrence of that value
    s2.erase(110);

    // Passing an iterator removes ONLY ONE occurrence (safe check added to avoid erasing end())
    auto it = s2.find(10);
    if (it != s2.end()) {
        s2.erase(it);
    }

    cout << "--- Descending Multiset After Erasing ---\n";
    for (auto val : s2) {
        cout << val << " ";
    }
    cout << "\n\n";

    // 5. MULTISET WITH USER-DEFINED DATA TYPES
    multiset<Person> s3;

    Person p1 = {22, "arhan"};
    Person p2 = {30, "arman"};
    Person p3 = {5, "ayan"};
    Person p4 = {22, "arhan"}; // Duplicate age allowed in multiset

    // Sorted automatically based on the overloaded '<' operator (by age)
    s3.insert(p1);
    s3.insert(p2);
    s3.insert(p3);
    s3.insert(p4);

    cout << "--- Custom Objects (Sorted by Age) ---\n";
    for (const auto &person : s3) {
        cout << "Age: " << person.age << "\tName: " << person.name << "\n";
    }

    return 0;
}
