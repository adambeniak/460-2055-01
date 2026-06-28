### Homework Description
The goal is to create a modular C++ application that simulates a deck of playing cards using a custom stack data structure, static generation methods, array shuffling algorithms, and an implementation of the Iterator design pattern.

#### Class Specifications & Data Structures

1. **`Card` Class:**
   * **Attributes:** Encapsulates properties for an individual playing card, storing its suit/color and rank/number.

2. **`CardStack` Class:**
   * **Attributes:** Manages a collection of `Card` objects arranged as a standard LIFO (Last-In, First-Out) Stack. It can wrap the custom `DynamicArray` class from the previous assignment.
   * **Interface Methods:** * `push(Card)` – Pushes a card onto the top of the stack.
     * `pop()` – Removes and returns the top card.
     * `peek()` – Inspects the top card without removing it.

3. **`CardStackIterator` Class (Iterator Pattern):**
   * **Goal:** Provides an encapsulation layer to traverse the deck sequentially without exposing its internal array structure.
   * **Constructor:** Accepts a raw pointer to the underlying data array of a `CardStack`.
   * **Interface Methods:**
     * `hasNext()` – Returns a boolean indicating whether more cards remain unread or if the bounds of the deck have been reached.
     * `Next()` – Increments the internal pointer position and returns the next sequential `Card` object if `hasNext()` evaluates to true.

#### Logic & Algorithm Requirements

1. **Static Deck Generation (`createSevenToAceDeck`):**
   * **Goal:** A static factory method belonging to the `CardStack` class that initializes and returns a standard 32-card German-suited deck (specifically ranks 7 through Ace for the Czech card game *Prší*).
   * **Tokenizer Logic:** Ranks and suits should be stored within two composite strings delimited by whitespaces. The strings must be parsed using stream tokenization via `std::stringstream` (requiring `<sstream>`) to extract individual substrings and push every valid suit-rank pairing combination onto the stack.

2. **Deck Shuffling Algorithm (`Shuffle`):**
   * **Goal:** Shuffles the sequence of cards randomly inside the deck.
   * **Execution Delegation:** The `Shuffle()` method inside `CardStack` acts as a facade that delegates the execution down to a lower-level `Shuffle()` algorithm implemented directly inside the container data array.
   * **Randomization Constraint:** Requires initializing a pseudo-random number generator wrapper using libraries such as `<random>` or `<ctime>` to generate bounded random indexes used to swap elements in memory.

3. **Console Demonstration (`main` Function):**
   * Instantiates a specialized *Prší* card deck, shuffles it, binds a new `CardStackIterator` instance to the deck, and uses a standard `while` loop evaluated against `hasNext()` to print every card's attributes to the console.