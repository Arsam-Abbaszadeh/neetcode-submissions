#include <string>
#include <unordered_map>
#include <iostream>

struct Node {
    std::unordered_map<char, Node> children;
    bool isEndOfWord {false};
};

class PrefixTree {
public:
    PrefixTree() : root(Node{}) {}
    
    void insert(std::string word) {
        Node* curr = &root;
        for (char letter : word) {
            curr = &curr->children[letter];
        }
        curr->isEndOfWord = true;
    }
    
    bool search(std::string word) {
        const Node* curr = &root;
        for (char letter : word) {
            auto child = curr->children.find(letter);
            if (child == curr->children.end()) {
                return false;
            }
            curr = &child->second;
        }
        return curr->isEndOfWord;
    }
    
    bool startsWith(std::string prefix) {
        const Node* curr = &root;
        for (char letter : prefix) {
            auto child = curr->children.find(letter);
            if (child == curr->children.end()) {
                return false;
            }
            curr = &child->second;
        }
        return true;
    }

private:
    Node root;
};
