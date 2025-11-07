#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};

class BST {
public:
    Node* insert(Node* root, int val) {
        if (!root) return new Node(val);
        if (val < root->data)
            root->left = insert(root->left, val);
        else
            root->right = insert(root->right, val);
        return root;
    }

    Node* minValueNode(Node* node) {
        Node* current = node;
        while (current && current->left)
            current = current->left;
        return current;
    }

    Node* deleteNode(Node* root, int key) {
        if (!root) return root;
        if (key < root->data)
            root->left = deleteNode(root->left, key);
        else if (key > root->data)
            root->right = deleteNode(root->right, key);
        else {
            if (!root->left) {
                Node* temp = root->right;
                delete root;
                return temp;
            }
            else if (!root->right) {
                Node* temp = root->left;
                delete root;
                return temp;
            }
            Node* temp = minValueNode(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
        return root;
    }

    bool search(Node* root, int key) {
        if (!root) return false;
        if (root->data == key) return true;
        if (key < root->data)
            return search(root->left, key);
        else
            return search(root->right, key);
    }

    void inorder(Node* root) {
        if (root) {
            inorder(root->left);
            cout << root->data << " ";
            inorder(root->right);
        }
    }

    void preorder(Node* root) {
        if (root) {
            cout << root->data << " ";
            preorder(root->left);
            preorder(root->right);
        }
    }

    void postorder(Node* root) {
        if (root) {
            postorder(root->left);
            postorder(root->right);
            cout << root->data << " ";
        }
    }
};

int main() {
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    BST tree;
    Node* root = nullptr;
    for (int val : values)
        root = tree.insert(root, val);

    cout << "Inorder: ";
    tree.inorder(root);
    cout << "\nPreorder: ";
    tree.preorder(root);
    cout << "\nPostorder: ";
    tree.postorder(root);

    cout << "\n\nDeleting 20\n";
    root = tree.deleteNode(root, 20);
    tree.inorder(root);

    cout << "\nDeleting 30\n";
    root = tree.deleteNode(root, 30);
    tree.inorder(root);

    cout << "\nDeleting 50\n";
    root = tree.deleteNode(root, 50);
    tree.inorder(root);

    int key = 60;
    cout << "\n\nSearch " << key << ": ";
    cout << (tree.search(root, key) ? "Found" : "Not Found") << endl;

    return 0;
}
