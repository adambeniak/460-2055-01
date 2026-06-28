### Homework Description
The goal is to implement a custom, resizable dynamic array class (`DynamicArray`) for integers in C++. The assignment focuses on manual dynamic memory allocation, encapsulation via index accessors, constructor overloading, and low-level array manipulation (growing capacity and shifting elements during deletion).

#### Class Structure & Accessors
* **Internal Data:** The class must store a pointer to a dynamically allocated integer array, an element counter (`count`), and the current maximum capacity (`length`).
* **Encapsulated Accessors:** Implement boundary-checked methods for data manipulation:
  * `getAt(index)` – Returns the integer value at the specified index.
  * `setAt(index, value)` – Overwrites the integer value at the specified index.

#### Constructor Overloading
Implement three distinct constructors to handle different initialization states:
* **Default Constructor:** Instantiates an empty array with an initial capacity defined by a class-scoped static constant `defaultSize`.
* **Sized Constructor:** Accepts an integer parameter `n` and allocates an empty array with an initial capacity of exactly `n`.
* **Array-Copy Constructor:** Accepts a pointer to an external array `int* arr` and its size `int length`. It allocates an internal data array with a capacity equal to $2 \times \text{length}$, and copies all elements from `arr` into the initial positions.

#### Dynamic Memory & Resizing Logic
1. **`void Add(int number)` (Append with Dynamic Expansion):**
   * **Goal:** Appends a new integer to the end of the array (at the current `count` index) and increments the counter.
   * **Resizing Trigger:** If the addition exceeds the current capacity (`length`), the method must allocate a brand new internal array with a capacity equal to $2 \times \text{original length}$. It then copies the existing data over, deallocates the old memory, updates the capacity reference, and appends the new value.

2. **`int removeAt(unsigned int index)` (Element Deletion with Shift):**
   * **Goal:** Removes the element at a specific index and returns its value.
   * **Array Shifting:** To prevent memory gaps, all elements positioned after the deleted index must be shifted down by one slot ($i \leftarrow i+1$). The total element `count` is then decremented.