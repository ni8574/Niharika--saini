
#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;

// Node structure
struct Node {
    int val;
    Node* left;
    Node* right;

    Node(int v) {
        val = v;
        left = nullptr;
        right = nullptr;
    }
};

// Count total nodes
int countNodes(Node* root) {

    if (root == nullptr)
        return 0;

    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

// Count leaf nodes
int countLeaves(Node* root) {

    if (root == nullptr)
        return 0;

    if (root->left == nullptr &&
        root->right == nullptr)
        return 1;

    return countLeaves(root->left)
         + countLeaves(root->right);
}

// Count internal nodes
int countInternal(Node* root) {

    if (root == nullptr)
        return 0;

    if (root->left == nullptr &&
        root->right == nullptr)
        return 0;

    return 1 + countInternal(root->left)
             + countInternal(root->right);
}

// Find height
int height(Node* root) {

    if (root == nullptr)
        return -1;

    return 1 + max(height(root->left),
                   height(root->right));
}

// Store BFS results
struct Stats {
    int nodes;
    int leaves;
    int height;
};

// BFS approach
Stats bfsStats(Node* root) {

    if (root == nullptr)
        return {0, 0, -1};

    int nodes = 0;
    int leaves = 0;
    int levels = 0;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {

        int sz = q.size();

        for (int i = 0; i < sz; i++) {

            Node* cur = q.front();
            q.pop();

            nodes++;

            if (cur->left == nullptr &&
                cur->right == nullptr)
                leaves++;

            if (cur->left != nullptr)
                q.push(cur->left);

            if (cur->right != nullptr)
                q.push(cur->right);
        }

        levels++;
    }

    return {nodes, leaves, levels - 1};
}

// Free memory
void freeTree(Node* root) {

    if (root == nullptr)
        return;

    freeTree(root->left);
    freeTree(root->right);

    delete root;
}

int main() {

    // Create Tree A
    Node* root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->left->left->left = new Node(7);

    root->right->right = new Node(6);

    cout << "Total Nodes: "
         << countNodes(root) << endl;

    cout << "Leaf Nodes: "
         << countLeaves(root) << endl;

    cout << "Internal Nodes: "
         << countInternal(root) << endl;

    cout << "Height: "
         << height(root) << endl;

    Stats s = bfsStats(root);

    cout << "BFS Nodes: " << s.nodes << endl;
    cout << "BFS Leaves: " << s.leaves << endl;
    cout << "BFS Height: " << s.height << endl;

    freeTree(root);

    return 0;
}
