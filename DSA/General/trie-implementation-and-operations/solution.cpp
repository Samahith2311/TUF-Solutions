class Trie {
private:
    struct Node {
        Node* links[26] = {nullptr};
        bool isEnd = false;
    };

    Node* root;

public:
    Trie() {
        root = new Node();
    }

    void insert(string word) {
        Node* curr = root;
        for (char ch : word) {
            int idx = ch - 'a';
            if (curr->links[idx] == nullptr) {
                curr->links[idx] = new Node();
            }
            curr = curr->links[idx];
        }
        curr->isEnd = true;
    }

    bool search(string word) {
        Node* curr = root;
        for (char ch : word) {
            int idx = ch - 'a';
            if (curr->links[idx] == nullptr) {
                return false;
            }
            curr = curr->links[idx];
        }
        return curr->isEnd;
    }

    bool startsWith(string prefix) {
        Node* curr = root;
        for (char ch : prefix) {
            int idx = ch - 'a';
            if (curr->links[idx] == nullptr) {
                return false;
            }
            curr = curr->links[idx];
        }
        return true;
    }
};