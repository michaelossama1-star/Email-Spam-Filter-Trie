# Email Spam Filter using a Trie - Member 2 (Michael Ossama)

SWE 210 Data Structures, Project 21. This repository holds **my part** of the team project: searching the Trie and showing the results.

All my code is in `Member2_Michael_Ossama.h`.

| Function | Team file | What it does |
|---|---|---|
| `findPrefixOf(word)` | `Trie.h` | Is a stored word the start of this word? `viagra` -> `viagr` (blacklist check) |
| `wordsStartingWith(prefix)` | `Trie.h` | All stored words that start with the prefix (search box) |
| `collectWords(...)` | `Trie.h` | Preorder traversal: saves every word under a node, in a..z order |
| `search(prefix)` | `SpamFilter.h` | The window's door to `wordsStartingWith` |
| `findWord(word)` | `SpamFilter.h` | The window's door to `find` |
| `checkEmail()` | `MainWindow.h` | Check button: shows red SPAM or green NOT SPAM and each word's reason |
| `searchWords()` | `MainWindow.h` | Runs on every letter typed: lists matching words with their spam / ham counts |

**Big-O:** a Trie finds a word in O(L) steps (L = word length), compared with O(L log n) for a BST and O(L x n) for linear search.
