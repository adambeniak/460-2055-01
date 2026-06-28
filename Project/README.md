### Project Assignment Description
The goal is to design and implement a standalone, custom object-oriented application in C++ based on your own original topic (different from lecture examples). The project focuses on object architecture design, class relationships, dynamic polymorphism, and runtime simulation.

#### Deliverables & Documentation
* **UML Class Diagram:** A structural class diagram (or an equivalent clear schema) detailing the hierarchy, access modifiers, and structural relationships between all modules.
* **Text Specification:** A brief textual description explaining the core topic, the responsibilities of individual classes, and how they interact.
* **Grading Threshold:** You must score a minimum of 4 out of 8 possible points to fulfill the credit requirement.

#### Object-Oriented Programming (OOP) Architecture Requirements
1. **Class Count:** The codebase must consist of **at least 7 distinct classes**.
2. **Object Composition:** Classes must implement composition patterns (e.g., nesting object instances or collection arrays inside a parent manager class to form a structural hierarchy).
3. **Method Overloading:** The program must declare and use compile-time polymorphism through overloaded functions (methods sharing a name but varying in parameter signatures).
4. **Class as an Object (Static Role):** The system must include a class containing static data members or tracking fields, utilizing the class itself in a structural, shared-state global role.
5. **Inheritance Hierarchy:** At least 3 classes must form a sequential or branched inheritance chain ($\text{Base} \rightarrow \text{Derived}_1 \rightarrow \text{Derived}_2$).
6. **Polymorphic Extensions & Overriding:** The inheritance hierarchy must utilize:
   * **Extensions:** Appending brand new member variables or methods to the derived classes.
   * **Method Overriding (Late Binding):** Altering execution behavior dynamically at runtime using the `virtual` keyword and overriding base functions.
7. **Abstract Interfaces:** The inheritance chain **must contain at least one purely abstract base class** (a interface class containing at least one pure virtual function initialized to `= 0`).
8. **Polymorphism Applications:** The runtime logic must explicitly implement:
   * **Polymorphic Assignment:** Binding derived object references/pointers to base class pointer type variables.
   * **Polymorphic Data Structures:** Storing mixed pointers to various derived elements inside a single unified collection wrapper (e.g., a standard container of base class pointers).

#### Execution Simulation Constraints
* **Object Count & Console Telemetry:** Upon launching the binary, the application must automatically instantiate **at least several dozen object instances** distributed across all concrete (non-abstract) classes. 
* The system must execute cooperative tasks between these elements and dump automated telemetry, calculations, and runtime interaction results cleanly into the console window.