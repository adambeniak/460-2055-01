### Homework Description
The goal is to create an object-oriented application using two interacting classes, `Student` and `Classroom`. The assignment focuses on object composition (an array of objects inside another class), data encapsulation, statistical evaluations (calculating averages), and conditional filtering logic.

#### Class Specifications

1. **`Student` Class:**
   * **Attributes:** Stores the student's first name, last name, and an array of grades (integers).
   * **Grades Array:** Each index represents a grade for a single school subject (e.g., Index 0 = Mathematics, Index 1 = English, etc.). The exact mapping order is arbitrary, but the total number of subjects must be fixed.

2. **`Classroom` Class:**
   * **Attributes:** Represents a school classroom containing an array or list of `Student` objects.
   * **Core Method (`printStudentsWithScholarship`):** Loops through all students in the classroom and prints the names of those who qualify for an academic scholarship to the console.

#### Scholarship Eligibility Rules
A student qualifies for a scholarship only if they meet **both** of the following criteria simultaneously:
* **Overall Average:** The calculated arithmetic mean of all their grades combined is strictly lower than 1.7.
* **Grade Limit:** They do not have a single grade worse than 2 (meaning they must only have grades 1 and 2; any grade of 3 or worse disqualifies them).