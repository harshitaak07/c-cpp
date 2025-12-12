#include <iostream>

using namespace std;

// Define the structure for a node in the binary search tree
struct Node {
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->left = nullptr;
    newNode->right = nullptr;
    return newNode;
}

// Function to insert a node into the binary search tree
Node* insertNode(Node* root, int data) {
    // If the tree is empty, create a new node and make it the root
    if (root == nullptr) {
        root = createNode(data);
        return root;
    }

    // Otherwise, do a recursive insertion
    if (data < root->data) {
        root->left = insertNode(root->left, data);
    } else if (data > root->data) {
        root->right = insertNode(root->right, data);
    }

    // Return the modified root
    return root;
}

// Function to perform an inorder traversal of the binary search tree
void inorderTraversal(Node* root) {
    if (root != nullptr) {
        inorderTraversal(root->left);
        cout << root->data << " ";
        inorderTraversal(root->right);
    }
}

int main() {
    Node* root = nullptr;

    // Insert the given inputs into the binary search tree
    root = insertNode(root, 45);
    root = insertNode(root, 12);
    root = insertNode(root, 8);
    root = insertNode(root, 78);
    root = insertNode(root, 3);
    root = insertNode(root, 34);

    // Perform inorder traversal to display the sorted elements
    cout << "Inorder traversal: ";
    inorderTraversal(root);

    return 0;
}


