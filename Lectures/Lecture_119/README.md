<div align="center">

# Lecture 119: Standard Template Library (STL) in C++

<img src="../../assets/thumbnail/119.jpg" width="420" alt="STL Lecture 119">

</div>

---

## Lecture Code Index

| STL Container | Source Code |
| :---: | :---: |
| **Pair** | [pair.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/pair.cpp) |
| **List** | [list.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/list.cpp) |
| **Ordered Set** | [ordered_set.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/ordered_set.cpp) |
| **Ordered MultiSet** | [ordered_multiset.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/ordered_multiset.cpp) |
| **Unordered Set** | [unordered_set.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/unordered_set.cpp) |
| **Unordered MultiSet** | [unordered_multiset.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/unordered_multiset.cpp) |
| **Ordered Map** | [ordered_map.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/ordered_map.cpp) |
| **Ordered MultiMap** | [ordered_multimap.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/ordered_multimap.cpp) |
| **Unordered Map** | [unordered_map.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/unordered_map.cpp) |
| **Unordered MultiMap** | [unordered_multimap.cpp](https://github.com/ArhanBytes/Rohit-Negi-CPP-DSA-Course/blob/main/Lectures/Lecture_119/Lecture_Code/unordered_multimap.cpp) |

---

## Homework Question

**Question:** What does `erase()` do in a C++ `std::multiset`?

**Answer:**  
When passed a **value** (e.g., `ms.erase(val)`), it removes **all occurrences** of that element from the `multiset`, if present.

> **Note:** To remove only a **single instance** of a duplicate element, pass its iterator instead (e.g., `ms.erase(ms.find(val))`).

---

## C++ STL Quick Revision Cheat Sheet

A rapid-reference guide covering `pair`, `list`, and all associative/unordered containers (`set`, `multiset`, `map`, `multimap`).

### 1. Master Comparison Table

| Container | Header | Underlying Structure | Ordering | Duplicates? | Search / Insert / Delete |
| :--- | :--- | :--- | :--- | :--- | :--- |
| **`pair`** | `<utility>` | Simple Struct | N/A | N/A | $O(1)$ direct access |
| **`list`** | `<list>` | Doubly Linked List | Insertion order | Yes | Search: $O(n)$ <br> Insert/Delete (at iterator): $O(1)$ |
| **`set`** | `<set>` | Red-Black Tree (BST) | Sorted (Ascending) | **No** (Unique) | $O(\log n)$ |
| **`multiset`** | `<set>` | Red-Black Tree (BST) | Sorted (Ascending) | **Yes** | $O(\log n)$ |
| **`unordered_set`** | `<unordered_set>` | Hash Table | Unordered (Hashed) | **No** (Unique) | Avg: $O(1)$ \| Worst: $O(n)$ |
| **`unordered_multiset`** | `<unordered_set>` | Hash Table | Unordered (Hashed) | **Yes** | Avg: $O(1)$ \| Worst: $O(n)$ |
| **`map`** | `<map>` | Red-Black Tree (BST) | Sorted by **Key** | **No** (Unique Keys) | $O(\log n)$ |
| **`multimap`** | `<map>` | Red-Black Tree (BST) | Sorted by **Key** | **Yes** (Duplicate Keys) | $O(\log n)$ |
| **`unordered_map`** | `<unordered_map>` | Hash Table | Unordered (Hashed) | **No** (Unique Keys) | Avg: $O(1)$ \| Worst: $O(n)$ |
| **`unordered_multimap`** | `<unordered_map>` | Hash Table | Unordered (Hashed) | **Yes** (Duplicate Keys) | Avg: $O(1)$ \| Worst: $O(n)$ |

---

### 2. Core Syntax & Essential Operations

#### `std::pair`
Stores two heterogeneous objects as a single unit.
* **Initialize:** `pair<int, string> p = {1, "Arhan"};` or `make_pair(1, "Arhan")`
* **Access:** `p.first`, `p.second`
* **Comparison:** Compares `.first` first; if equal, compares `.second`.

#### `std::list`
Doubly linked list allowing fast insertions/deletions anywhere once you have an iterator (no random access via `[]`).
* **Insert/Delete Ends:** `push_back()`, `push_front()`, `pop_back()`, `pop_front()` — all $O(1)$.
* **Insert/Delete Middle:** `insert(it, val)`, `erase(it)` — $O(1)$.
* **Utilities:** `l.sort()` ($O(n \log n)$), `l.reverse()`, `l.unique()` (removes consecutive duplicates).

#### Sets (`set`, `multiset`, `unordered_set`, `unordered_multiset`)
Store keys directly as values. Elements are **immutable** once inserted (must erase and re-insert to modify).
* **Insert:** `s.insert(val)`
* **Search:** `s.find(val)` (returns iterator, or `s.end()` if missing), `s.count(val)`
* **Descending Order (Ordered only):** `set<int, greater<int>> s;`

#### Maps (`map`, `multimap`, `unordered_map`, `unordered_multimap`)
Store key-value pairs (`std::pair<const Key, Value>`).
* **Insert:** `m[key] = val;` *(not available in `multimap`)* or `m.insert({key, val});`
* **Access:** `m[key]` *(inserts default value if key doesn't exist)* or `m.at(key)` *(throws exception if missing)*.
* **Iterate:**
  ```cpp
  for (const auto& [key, val] : m) {
      cout << key << ": " << val << "\n";
  }
  ```

---

### 3. Crucial Gotchas & Rules to Remember

* **`erase(val)` in `multiset` / `multimap`:** Passing a **value** removes **all** matching instances. To remove only **one** instance, pass an iterator:
  ```cpp
  auto it = ms.find(val);
  if (it != ms.end()) ms.erase(it);
  ```
* **No `[]` Operator in Multi-Maps:** `multimap` and `unordered_multimap` do **not** support `m[key]` because keys are not unique. Use `.insert()` and `.find()` / `.equal_range()`.
* **Custom Data Types (`struct` / `class`):**
  * **Ordered (`set` / `map`):** Requires `operator<` (or a custom comparator).
  * **Unordered (`unordered_set` / `unordered_map`):** Requires `operator==` **and** a custom hash functor.
* **Iterator Invalidation:**
  * `list`, `set`, `map`: Inserting/erasing elements **never** invalidates iterators to other elements.
  * `unordered_*`: Rehashing on insertion invalidates all iterators, though references remain valid.

---

### 4. Quick Decision Guide: Which One to Pick?

* **Need elements sorted + unique?** $\rightarrow$ `set` / `map`
* **Need elements sorted + duplicates allowed?** $\rightarrow$ `multiset` / `multimap`
* **Need fastest $O(1)$ average lookup + order doesn't matter?** $\rightarrow$ `unordered_set` / `unordered_map`
* **Need frequent $O(1)$ insertions/deletions in the middle of a sequence?** $\rightarrow$ `list`
