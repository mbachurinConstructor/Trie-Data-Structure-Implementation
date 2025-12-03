#include "trie.h"
#include <iostream>

Trie::Trie() {}

Trie::~Trie() {
    clear();
}

bool Trie::search(const std::string &word) {
    if(word.empty()) return false;
    
    Node * curr = findStart(word[0]);
    if(!curr) return false;

    for(size_t i = 1; i < word.size(); i++){
        Node* next = findChild(curr, word[i]);
        if(!next) return false;
        curr = next;
    }

    return curr->endOfWord;
}

bool Trie::startsWith(const std::string &word) {
    if(word.empty()) return false;

    Node * curr = findStart(word[0]);
    if(!curr) return false;

    for(size_t i = 1; i < word.size(); i++){
        Node* next = findChild(curr, word[i]);
        if(!next) return false;
        curr = next;
    }

    return true;
}

void Trie::insert(const std::string& word){
    if(word.empty()) return;

    Node * curr = findStart(word[0]);

    if(!curr){
        curr = createNode(word[0]);
        startNodes[word[0]] = curr;
    }
    
    for(size_t i = 1; i < word.size(); i++){
        Node* next = findChild(curr, word[i]);
        if(!next){
            next = createNode(word[i]);
            curr->children[word[i]] = next;
        }
        curr = next;
    }

    curr->endOfWord = true;
}

Node* Trie::findStart(char ch) {
    auto it = startNodes.find(ch);
    return (it != startNodes.end()) ? it->second : nullptr;
}

Node* Trie::createNode(char ch) {
    Node *node = new Node;
    node->c = ch;
    node->endOfWord = false;
    return node;
}

Node* Trie::findChild(Node *node, char ch) {
    auto it = node->children.find(ch);
    return (it != node->children.end()) ? it->second : nullptr;
}

void Trie::clear() {
    for(auto &pair : startNodes)
        deleteSubtree(pair.second);

    startNodes.clear();
}

void Trie::deleteSubtree(Node *node) {
    if(!node) return;
    for(auto &child : node->children)
        deleteSubtree(child.second);

    node->children.clear();
    delete node;
}
