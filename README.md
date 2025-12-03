# Trie (Prefix Tree) Implementation in C++

A from-scratch implementation of a Trie data structure in C++17. This project was developed as part of me learning Advanced Algorithms and Data Structures.
## 📚 What is a Trie?

A **Trie** (pronounced "try"), also known as a **prefix tree** or **digital tree**, is a tree-like data structure that stores strings in a way that enables fast prefix-based operations. Unlike hash tables that store complete keys, Tries store strings character-by-character, sharing common prefixes between words.

### Why Use a Trie?

**Advantages over Hash Tables:**
- **Prefix searching**: Find all words starting with a given prefix in O(L) time
- **No hash collisions**: Deterministic lookups without collision resolution
- **Sorted traversal**: In-order traversal yields lexicographically sorted strings
- **Memory efficient**: Shared prefixes reduce storage for large dictionaries with common patterns

**Common Applications:**
- **Autocomplete systems**: Suggest completions as users type
- **Spell checkers**: Validate words and suggest corrections
- **Text prediction**: Mobile keyboard predictive text
- **Dictionary implementations**: Fast word lookups and prefix queries

## ✨ Features

- **Modern C++17** implementation with STL containers
- **Memory-optimized** using `std::unordered_map` for sparse child storage
- **Complete RAII**: Automatic memory management via destructor
- **Non-copyable**: Safe design preventing accidental copies
- **Comprehensive test suite**: 10 test cases covering different scenarios


## 🏗️ Project Structure

```
Trie/
├── src/
│   ├── trie.h
│   └── trie.cpp
├── test/
│   └── test.cpp
└── Makefile

```

## 🔧 Implementation Details

### Core Operations

| Operation | Description | Time Complexity |
|-----------|-------------|-----------------|
| `insert(word)` | Insert a word into the Trie | O(L) |
| `search(word)` | Check if exact word exists | O(L) |
| `startsWith(prefix)` | Check if any word has this prefix | O(L) |

*where L = length of the word/prefix*

### Data Structure

```cpp
struct Node {
    unordered_map<char, Node*> children;  // Child nodes
    char c;                                // Character stored
    bool endOfWord;                        // Word terminator flag
};
```

**Key Design Choices:**

1. **`unordered_map<char, Node*>` for children**: 
   - Average O(1) child lookup
   - Memory efficient for sparse tries (e.g., English words use ~26 characters max)

2. **Separate `startNodes` map**:
   - Optimizes first-character lookup
   - Avoids dummy root node overhead
   - Direct access to character-specific subtrees

3. **Recursive cleanup**:
   - Destructor performs post-order traversal
   - Prevents memory leaks
   - Ensures all dynamically allocated nodes are freed

### Space Complexity

- **Worst case**: O(N × L) where N = number of words, L = average word length
- **Best case**: O(L) when all words share a common prefix
- **Practical**: Much better than worst case for natural language due to prefix sharing

## 🧪 Testing

The test suite validates:
- ✅ Basic word insertion and exact search
- ✅ Prefix checking functionality
- ✅ Non-existent word rejection
- ✅ Multiple words with shared prefixes
- ✅ Words that are prefixes of other words
- ✅ Complete word vs. prefix distinction

**EXAMPLE Test Output:**
```
OK   |search("apple")
FAIL |search("app")
OK   |startsWith("app")
OK   |search("app")
OK   |search("banana")
...

Passed 4 / 5 tests (80%)
```

## 🚀 Build & Run

### Prerequisites
- C++17 compatible compiler (g++, clang++)
- Make build system

### Commands

```bash
make

make run

make clean

make rebuild
```

### Manual Compilation

```bash
g++ -std=c++17 -Wall -Wextra -O2 -I. src/trie.cpp test/test.cpp -o trietest
./trietest
```


## 🎓 Learning Outcomes

This project demonstrates:
- **Data structure design**: Translating theoretical concepts into working code
- **Memory management**: Manual allocation/deallocation in modern C++
- **STL proficiency**: Effective use of `unordered_map` and iterators
- **Algorithm analysis**: Understanding time/space complexity trade-offs
- **Testing methodology**: Writing comprehensive test cases
- **Build systems**: Creating maintainable Makefiles

## 🔮 Future Enhancements

Potential improvements for learning:
- [ ] Add `delete(word)` operation with node cleanup
- [ ] Implement wildcard search (e.g., "a.ple" matches "apple")
- [ ] Add `getAllWordsWithPrefix()` returning all matching words
- [ ] Serialize/deserialize Trie to file
- [ ] Template-based implementation for different character types
- [ ] Compressed trie (PATRICIA tree) for space optimization

## 📖 References

- *Advanced Data Structures* course materials
- C++17 Standard Library documentation

## 📝 License

This project is open source and available for educational purposes.

---

**Author**: Mark Bachurin
**Course**: Advanced Algorithms and Data Structures  
**Purpose**: Learning implementation and C++ practice

*Feel free to explore, learn from, and provide feedback on this implementation!*