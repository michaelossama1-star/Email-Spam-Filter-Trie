// TrieNode.h  -  one node (one letter) of the Trie            [Member 1]
#ifndef TRIENODE_H
#define TRIENODE_H

#include <cstddef>

class TrieNode
{
public:
    TrieNode* children[26];   // one link for each letter a..z (NULL = no letter)
    bool isEndOfWord;         // true if a word ends at this node
    int spamCount;            // how many times the word was in spam emails
    int hamCount;             // how many times the word was in normal emails

    TrieNode()
    {
        for (int i = 0; i < 26; i++)
            children[i] = NULL;
        isEndOfWord = false;
        spamCount = 0;
        hamCount = 0;
    }
};

#endif
