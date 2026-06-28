### Homework Description
The goal is to refactor a singly-linked list structure into a **Binary Search Tree (BST)** by modifying a custom `Node` class. The assignment focuses on pointer manipulation, class extension, and implementing recursive or iterative tree traversal insertion logic.

#### Required Modifications

1. **Tree Structure Expansion:**
   * **Goal:** Replace the single linear pointer `Node* next` with two distinct child pointers to transition the data structure from a linked list into a binary tree.
   * **Action:** Duplicate the node reference pointers and refactor all associated lifecycle methods (constructors, destructors, setters/getters) to support a maximum of two descendants per node:
     * `Node* left` (left child pointer)
     * `Node* right` (right child pointer)

2. **Binary Search Tree Insertion Logic:**
   * **Goal:** Refactor the `Node* createNext(int value)` method to enforce the structural properties of a Binary Search Tree.
   * **BST Rules:** For any given node $n$:
     * The left child node $n_l$ must contain a value strictly lower than $n$ ($\text{value}(n_l) < \text{value}(n)$).
     * The right child node $n_r$ must contain a value strictly higher than $n$ ($\text{value}(n_r) > \text{value}(n)$).
     * *Note:* You must explicitly choose a consistent directional rule (left or right) to handle duplicate values that equal the current node's value.
   * **Execution Flow:** In the `main` function, `createNext` will only be called on the initial root element. The method must systematically traverse ("bubble down") through the tree levels following the value comparisons until it hits the first available empty pointer slot (`NULL`), where it will instantiate and attach the new `Node`.