### Homework Description
The goal is to implement an inventory system for a game character using object-oriented principles in C++. The assignment focuses on composition (nesting an object inside another class), abstract classes, pure virtual methods, inheritance, runtime polymorphism, and standard library containers (`std::vector`).

#### Class Hierarchy & Structure

1. **`Item` Class (Abstract Base):**
   * **Attributes:** Contains a protected string variable to store the item's name.
   * **Methods:** Declares a pure virtual method `std::string ToString()` making the class abstract.

2. **Concrete Item Extensions (Derived Classes):**
   * Create exactly **two** unique subclasses that inherit from `Item`. 
   * **Constraint:** The classes must represent entirely different *categories* of items with unique distinct behavior and unique internal member variables. You cannot simply create two weapon variations (like a Sword and a Dagger) sharing the same data structure.
   * *Example pairs:* `Weapon` (with a `bonusDamage` integer) and `Shield` (with a `blockChance` float), or `Weapon` and `Potion` (with a `healAmount` integer).
   * **Polymorphism:** Implement the `ToString()` method in both classes to return a formatted string combining the item's name and its specific unique attribute (e.g., `"Fiery sword of purgatory, adds 15 bonus damage"`).

3. **`Inventory` Class:**
   * **Attributes:** Internally manages and stores objects derived from `Item` using a dynamic standard container: `std::vector<Item*>`. 
   * **Methods:** Implement a `PrintAllItems()` method that iterates through the vector, calls the polymorphic `ToString()` method on each item, and outputs the result to the console.

4. **`Hero` Class Integration:**
   * **Composition:** Add an instance of the `Inventory` class as an internal member variable of the `Hero` class.
   * **Accessors:** Implement a `GetInventory()` getter method within the `Hero` class to expose its inventory object wrapper.