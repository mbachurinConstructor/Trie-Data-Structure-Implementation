#ifndef TRIE_H
#define TRIE_H

#include <string>
#include <unordered_map>

using namespace std;

struct Node {
    unordered_map<char, Node*> children;
    char c;
    bool endOfWord;
};

class Trie {
public:
    Trie();
    ~Trie();

    // block copying
    Trie(const Trie&) = delete;
    Trie& operator=(const Trie&) = delete;

    bool search(const std::string &word);
    bool startsWith(const std::string &prefix);
    void insert(const std::string &word);

private:
    std::unordered_map<char, Node*> startNodes;

    Node* findStart(char ch);
    Node* createNode(char ch);
    Node* findChild(Node *node, char ch);
    void clear();
    void deleteSubtree(Node *node);
};

#endif
