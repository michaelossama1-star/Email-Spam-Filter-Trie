# Email Spam Filter using a Trie

SWE 210 Data Structures, Project 21

## The classes (one file each)

| File | Class | What it does |
|---|---|---|
| `TrieNode.h` | `TrieNode` | one letter of the tree: 26 children, `isEndOfWord`, `spamCount`, `hamCount` |
| `Trie.h` | `Trie` | stores the words: `insert`, `find`, `findPrefixOf`, `wordsStartingWith` |
| `SpamFilter.h` | `SpamFilter`, `CheckResult` | learns from emails and checks new ones |
| `MainWindow.h` | `MainWindow` | the window (Qt) |
| `main.cpp` | – | starts the program (10 lines) |
| `train.txt` | – | 90 example emails: `spam \| text` or `ham \| text` |

How the classes use each other:
```
MainWindow ──has a──► SpamFilter ──has 2──► Trie ──made of──► TrieNode
```

## How it works

**1. Learning.** Each line of `train.txt` is split into words. Each word goes into the Trie with +1 spam or +1 ham.

**2. Checking.** The email is split into words and **every word votes**:

| The word… | Vote |
|---|---|
| starts with a blacklisted prefix (`viagra` → `viagr`) | 3 spam points |
| was seen more in spam (`free`: spam 15, ham 1) | 1 spam point |
| was seen more in normal emails (`project`) | 1 ham point |
| is new, or has equal counts | no vote |

`spam % = spam points ÷ all points`. **50% or more means SPAM.**

**3. The Trie.**
```
root ─ w ─ i ─ n(end) ─ n ─ e ─ r(end)        "win" and "winner" share w-i-n
```

## How to run

- **Visual Studio 2026:** File → Open → Folder → `SpamFilterProject`. Wait for "CMake generation finished", pick **SpamFilter.exe** next to ▶, then press **Ctrl+F5**.
- **VS Code:** open the folder, then press **Ctrl+F5**.
- **Without an editor:** double-click `build.bat`, then `SpamFilter.exe`.

You need Qt 6 from MSYS2 (`C:\msys64\mingw64`). On a teammate's PC, run this in the *MSYS2 MINGW64* terminal:
`pacman -S mingw-w64-x86_64-gcc mingw-w64-x86_64-qt6-base mingw-w64-x86_64-cmake mingw-w64-x86_64-ninja`

## Link to the lectures

| Lecture | In the code |
|---|---|
| Linked tree nodes, NULL links (Ch06) | `TrieNode::children[26]` |
| Preorder traversal (Ch06) | `Trie::collectWords`: words come out alphabetically |
| Postorder traversal (Ch06) | `Trie::deleteAll`: delete the children, then the node |
| Big-O (Ch07) | `insert` and `find` are **O(L)**, where L = word length. A BST or binary search is O(L log n), and linear search is O(L·n). |

The disadvantage of a Trie is memory: 26 pointers in every node, and most of them are NULL.

## Team split

| Member | Part | File |
|---|---|---|
| 1 | `TrieNode`, `insert`, `find`, destructor | `TrieNode.h`, `Trie.h` (Member 1 part) |
| 2 | `findPrefixOf`, `wordsStartingWith` (preorder), `deleteAll` (postorder) | `Trie.h` (Member 2 part) |
| 3 | `splitIntoWords`, `learn`, `learnFromFile`, `saveToFile` | `SpamFilter.h` (Member 3 part) |
| 4 | `check` (the voting), blacklist, `CheckResult` | `SpamFilter.h` (Member 4 part) |
| 5 | `MainWindow`, `main`, live demo | `MainWindow.h`, `main.cpp` |

## Demo

1. Paste `Congratulations! You are our lucky winner. Claim your free cash now. Cheap viagra too.` and press **Check** → red SPAM. The list shows what each word voted.
2. Paste `Can we meet tomorrow to review the trie project slides?` → green NOT SPAM.
3. Type `win` in **Search the Trie**: the list changes with every letter.
4. Check `Win the casino jackpot` → the blacklist prefixes `casino` and `jackpot` give 3 points each.
5. Write a new spam email, press **Teach: Spam**, then check it again.
