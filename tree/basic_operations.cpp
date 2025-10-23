#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BinaryTree {
private:
    Node* root;
    
    Node* insertRec(Node* node, int data) {
        if(node == nullptr) {
            return new Node(data);
        }
        if(data < node->data) {
            node->left = insertRec(node->left, data);
        } else {
            node->right = insertRec(node->right, data);
        }
        return node;
    }
    
    void inorderRec(Node* node) {
        if(node != nullptr) {
            inorderRec(node->left);
            cout << node->data << " ";
            inorderRec(node->right);
        }
    }
    
    void preorderRec(Node* node) {
        if(node != nullptr) {
            cout << node->data << " ";
            preorderRec(node->left);
            preorderRec(node->right);
        }
    }
    
    void postorderRec(Node* node) {
        if(node != nullptr) {
            postorderRec(node->left);
            postorderRec(node->right);
            cout << node->data << " ";
        }
    }
    
    bool searchRec(Node* node, int key) {
        if(node == nullptr) return false;
        if(node->data == key) return true;
        if(key < node->data) return searchRec(node->left, key);
        return searchRec(node->right, key);
    }
    
public:
    BinaryTree() : root(nullptr) {}
    
    void insert(int data) {
        root = insertRec(root, data);
    }
    
    void inorder() {
        cout << "Inorder: ";
        inorderRec(root);
        cout << endl;
    }
    
    void preorder() {
        cout << "Preorder: ";
        preorderRec(root);
        cout << endl;
    }
    
    void postorder() {
        cout << "Postorder: ";
        postorderRec(root);
        cout << endl;
    }
    
    bool search(int key) {
        return searchRec(root, key);
    }
};

int main() {
    cout << "=== Binary Tree Basic Operations ===" << endl << endl;
    
    BinaryTree tree;
    tree.insert(50);
    tree.insert(30);
    tree.insert(70);
    tree.insert(20);
    tree.insert(40);
    tree.insert(60);
    tree.insert(80);
    
    tree.inorder();
    tree.preorder();
    tree.postorder();
    
    int key = 40;
    cout << "\nSearch " << key << ": " << (tree.search(key) ? "Found" : "Not Found") << endl;
    
    return 0;
}
