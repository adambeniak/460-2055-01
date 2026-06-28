### Homework Description
The goal is to create a custom `Set` (mathematical set) class in C++ that manages integers inside a dynamically allocated array. The assignment focuses on manual dynamic memory allocation using the `new` keyword, data encapsulation, array restructuring, and implementing foundational set theory operations (union and relative complement/difference).

#### Class Specifications & Array Management
* **Internal Data:** The class must store a pointer to an integer array, a capacity tracking variable (`length`), and an element counter (`count`). Using standard containers like `std::vector` is strictly forbidden.
* **Encapsulated Getters:** Implement explicit methods to retrieve data safely:
  * `getCount()` – Returns the total number of items currently stored in the set.
  * `getAt(int i)` – Returns the integer value located at a specific index array position `i`.
* **Unique Insertion Method:** Create a method to append a value to the internal array. The method must enforce **set uniqueness properties** by cross-checking the existing contents; a value can only be inserted if it does not already exist in the set.

#### Set Operations Methods
Both methods described below must accept exactly **one** parameter representing the second operand object. The parameter-passing and return mechanics (pointers, references, or copies) can be designed based on your architectural preference.

1. **`Set* unionSet(Set* secondSet)` (Set Union):**
   * **Goal:** Merges the active set instance with a `secondSet` instance to produce a brand new `Set` object representing $A \cup B$.
   * **Memory & Allocation:** Instantiates the new output `Set` object with a data array capacity (`length`) precisely equal to the sum of the elements (`count`) of both input sets combined. It then populates the new set with unique values copied from both source arrays.

2. **`Set* complement(Set* secondSet)` (Relative Complement / Set Difference):**
   * **Goal:** Computes the relative complement (set difference, $A \setminus B$) between the active set instance ($A$) and a `secondSet` instance ($B$).
   * **Memory & Allocation:** Instantiates a new output `Set` object whose initial array capacity matches the capacity of the current set instance ($A$) on which the method was invoked. It iterates through set $A$ and inserts elements into the new set only if they do **not** appear in `secondSet`.