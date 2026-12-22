
#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int key, height;
    Node* left;
    Node* right;

    Node(int k) {
        key = k;
        height = 1;
        left = right = nullptr;
    }
};

int height(Node* n) {
    return n == nullptr ? 0 : n->height;
}

int balanceFactor(Node* n) {
    if (n == nullptr)
        return 0;

    return height(n->left) - height(n->right);
}

void updateHeight(Node* n) {
    n->height = 1 + max(height(n->left),
                        height(n->right));
}

// Right Rotation
Node* rotateRight(Node* y) {
    Node* x = y->left;
    Node* T2 = x->right;

    x->right = y;
    y->left = T2;

    updateHeight(y);
    updateHeight(x);

    return x;
}

// Left Rotation
Node* rotateLeft(Node* x) {
    Node* y = x->right;
    Node* T2 = y->left;

    y->left = x;
    x->right = T2;

    updateHeight(x);
    updateHeight(y);

    return y;
}

// AVL Insertion
Node* insert(Node* node, int key) {

    // Normal BST Insertion
    if (node == nullptr)
        return new Node(key);

    if (key < node->key)
        node->left = insert(node->left, key);

    else if (key > node->key)
        node->right = insert(node->right, key);

    else
        return node;

    // Update Height
    updateHeight(node);

    // Calculate Balance Factor
    int bf = balanceFactor(node);

    // LL Case
    if (bf > 1 && key < node->left->key)
        return rotateRight(node);

    // RR Case
    if (bf < -1 && key > node->right->key)
        return rotateLeft(node);

    // LR Case
    if (bf > 1 && key > node->left->key) {
        node->left = rotateLeft(node->left);
        return rotateRight(node);
    }

    // RL Case
    if (bf < -1 && key < node->right->key) {
        node->right = rotateRight(node->right);
        return rotateLeft(node);
    }

    return node;
}

// Inorder Traversal
void inorder(Node* root) {
    if (root == nullptr)
        return;

    inorder(root->left);
    cout << root->key << " ";
    inorder(root->right);
}

int main() {
    Node* root = nullptr;

    root = insert(root, 10);
    root = insert(root, 20);
    root = insert(root, 30);
    root = insert(root, 40);
    root = insert(root, 50);
    root = insert(root, 25);

    cout << "Inorder Traversal: ";
    inorder(root);

    return 0;
}
