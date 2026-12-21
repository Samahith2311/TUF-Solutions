# [11. Trie Implementation and Operations](https://takeuforward.org/practice/dsa/trie-implementation-and-operations)

![Difficulty: Unspecified](https://img.shields.io/badge/Difficulty-Unspecified-6b7280?style=for-the-badge)

---

## 📝 Problem Statement

Implement the Trie class:

- **Trie():** Initializes the trie object.

- **void insert (String word):** Inserts the string word into the trie.

- **boolean search (String word):** Returns true if the string word is in the trie (i.e., was inserted before), and false otherwise.

- **boolean startsWith (String prefix):** Returns true if there is a previously inserted string word that has the prefix prefix, and false otherwise.

### Example 1:

**Input:** ["Trie", "insert", "search", "search", "startsWith", "insert", "search"]

[ [] , "apple", "apple", "app", "app", "app", "app" ]

**Output:** [null, null, true, false, true, null, true]

**Explanation:**

Trie trie = new Trie()

trie.insert("apple")

trie.search("apple")&nbsp;&nbsp;// return True

trie.search("app")&nbsp;&nbsp;&nbsp;// return False

trie.startsWith("app") // return True

trie.insert("app")

trie.search("app")&nbsp;&nbsp;&nbsp;// return True

### Example 2:

**Input:** ["Trie" , "insert" , "insert" , "startsWith" , "search" ]

[ [] , "takeu" , "banana" , "bana" , "takeu" ]

**Output:** [null, null, null, true, true]

**Explanation:**

Trie trie = new Trie()

trie.insert("takeu")

trie.insert("banana")

trie.startsWith("bana") // return True

trie.search("takeu")&nbsp;&nbsp;&nbsp;// return True

Still unsure what the problem is asking ?

Let’s go through a few more examples, step by step, to make it clearer.

### Constraints

- 1 <= word.length , prefix.length <= 2000
- word and prefix consist only of lowercase English letters.
- At most 3*10^4 calls **in total** will be made to insert, search and startsWith.

---

## 💡 Complexity Analysis

- **Time Complexity:** $\mathcal{O}(N)$
- **Space Complexity:** $\mathcal{O}(1)$

---

<p align="center">
  Generated with ❤️ by <a href="https://github.com/Arora-Sir">Mohit Arora</a> &nbsp;|&nbsp; Practice on <a href="https://takeuforward.org/pricing?affiliate=arorasir">TakeUForward (TUF+)</a> &nbsp;|&nbsp; ⭐ <a href="https://github.com/Arora-Sir/TUFHub">Star TUFHub on GitHub</a>
</p>
