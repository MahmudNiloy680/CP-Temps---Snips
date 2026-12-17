#include <bits/stdc++.h>
using namespace std;

struct Trie {
    struct Node {
        Node* next[26];
        bool endmark;
        Node() {
            fill(next, next + 26, nullptr);
            endmark = false;
        }
    };
    Node* root;
    Trie() {
        root = new Node();
    }
    void insert(const string& s) {
        Node* cur = root;
        for (char c : s) {
            int id = c - 'a';
            if (!cur->next[id])
                cur->next[id] = new Node();
            cur = cur->next[id];
        }
        cur->endmark = true;
    }
    bool search(const string& s) {
        Node* cur = root;
        for (char c : s) {
            int id = c - 'a';
            if (!cur->next[id])
                return false;
            cur = cur->next[id];
        }
        return cur->endmark;
    }
    bool startsWith(const string& prefix) {
        Node* cur = root;
        for (char c : prefix) {
            int id = c - 'a';
            if (!cur->next[id])
                return false;
            cur = cur->next[id];
        }
        return true;
    }
};

int main() {
    Trie trie;

    trie.insert("apple");
    trie.insert("app");
    trie.insert("application");

    cout << trie.search("app") << '\n';       // 1
    cout << trie.search("appl") << '\n';      // 0
    cout << trie.startsWith("appl") << '\n';  // 1

    return 0;
}