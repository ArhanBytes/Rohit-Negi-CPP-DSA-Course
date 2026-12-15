#include <iostream>
#include <string>  // Required for std::string
#include <utility> // Required for std::pair and std::make_pair (or use #include <bits/stdc++.h>)

using namespace std;

/*
 * ABOUT std::pair IN C++:
 * 1. A simple container that groups two values (which can be of different types) into a single unit.
 * 2. Elements are accessed directly using '.first' and '.second'.
 * 3. Pairs can be nested to store 3 or more values (though std::tuple or a struct is cleaner for 3+).
 * 4. Commonly used to return two values from a function or store key-value entries in maps.
 */

int main() {
    // 1. BASIC PAIR: (Name, Marks)
    pair<string, int> p;

    // Method 1: Using make_pair()
    p = make_pair("arhan", 30);

    // Method 2: Assigning .first and .second directly (overwrites previous values)
    p.first = "farhan";
    p.second = 40;

    // Method 3: Using brace initialization {}
    // p = {"farhan", 40};

    cout << "--- 1. Basic Pair (Name | Marks) ---\n";
    cout << "Name: " << p.first << " | Marks: " << p.second << "\n\n";

    // 2. NESTED PAIR (Right-Nested): (Name, (Age, Weight))
    pair<string, pair<int, int>> p2;

    // Method 1: Direct assignment using chained dot operators
    p2.first = "arhan";
    p2.second.first = 22;
    p2.second.second = 45;

    // Method 2: Nested make_pair()
    p2 = make_pair("arhan", make_pair(22, 45));

    // Method 3: Nested brace initialization {} (Cleanest & most modern)
    p2 = {"arhan", {22, 45}};

    cout << "--- 2. Right-Nested Pair (Name | Age | Weight) ---\n";
    cout << "Name: " << p2.first
         << " | Age: " << p2.second.first
         << " | Weight: " << p2.second.second << "\n\n";

    // 3. NESTED PAIR (Left-Nested): ((Name, Age), Weight)
    pair<pair<string, int>, int> p3;

    // Method 1: Direct assignment
    p3.first.first = "arhan";
    p3.first.second = 22;
    p3.second = 45;

    // Method 2: Nested make_pair()
    p3 = make_pair(make_pair("arhan", 22), 45);

    // Method 3: Nested brace initialization {}
    p3 = {{"arhan", 22}, 45};

    cout << "--- 3. Left-Nested Pair (Name | Age | Weight) ---\n";
    cout << "Name: " << p3.first.first
         << " | Age: " << p3.first.second
         << " | Weight: " << p3.second << "\n";

    return 0;
}
