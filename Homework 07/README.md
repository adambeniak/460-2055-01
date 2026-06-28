### Homework Description
The goal is to refactor and expand an existing project framework named "RPGMain" by implementing class inheritance, polymorphism (method overriding), and object-oriented design extensions in C++. 

#### Inheritance & Structural Requirements
* **Base Class Mapping:** Both the `Hero` class and the `Monster` class must be refactored to inherit from a common base class named `Sprite` (`Hero : public Sprite` and `Monster : public Sprite`).

#### Polymorphism & Extension Constraints
You must implement a **minimum of 4 distinct modifications** across the `Hero` and `Monster` classes combined. These modifications can be class extensions (adding new attributes/methods) or method overrides (redefining base `Sprite` functions).

* **Distribution Rule:** Every class must contain *at least one* modification. You cannot put all 4 changes into a single class.
* **Example Valid Combinations:**
  * 1 extension in `Hero`, 1 extension in `Monster`, and 2 overrides in `Monster`.
  * 2 overrides in `Hero` and 2 extensions in `Monster`.
  * 1 extension + 1 override in `Hero`, and 1 extension + 1 override in `Monster`.