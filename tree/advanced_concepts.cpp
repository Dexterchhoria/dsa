#include <iostream>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class AdvancedTree {
private:
    Node* root;
    
    // Lowest Common Ancestor
    Node* lcaRec(Node* node, int n1, int n2) {
        if(node == nullptr) return nullptr;
        if(node->data == n1 || node->data == n2) return node;
        
        Node* leftLCA = lcaRec(node->left, n1, n2);
        Node* rightLCA = lcaRec(node->right, n1, n2);
        
        if(leftLCA && rightLCA) return node;
        return (leftLCA != nullptr) ? leftLCA : rightLCA;
    }
    
    // Diameter of tree
    int diameterRec(Node* node, int& height) {
        if(node == nullptr) {
            height = 0;
            return 0;
        }
        
        int lh = 0, rh = 0;
        int ld = diameterRec(node->left, lh);
        int rd = diameterRec(node->right, rh);
        
        height = max(lh, rh) + 1;
        return max(lh + rh + 1, max(ld, rd));
    }
    
    // Check if BST
    bool isBSTRec(Node* node, int min, int max) {
        if(node == nullptr) return true;
        if(node->data < min || node->data > max) return false;
        return isBSTRec(node->left, min, node->data - 1) &&
               isBSTRec(node->right, node->data + 1, max);
    }
    
public:
    AdvancedTree() : root(nullptr) {}
    
    void createTree() {
        root = new Node(20);
        root->left = new Node(8);
        root->right = new Node(22);
        root->left->left = new Node(4);
        root->left->right = new Node(12);
        root->left->right->left = new Node(10);
        root->left->right->right = new Node(14);
    }
    
    int lca(int n1, int n2) {
        Node* result = lcaRec(root, n1, n2);
        return result ? result->data : -1;
    }
    
    int diameter() {
        int height = 0;
        return diameterRec(root, height);
    }
    
    bool isBST() {
        return isBSTRec(root, INT_MIN, INT_MAX);
    }
};

int main() {
    cout << "=== Advanced Tree Concepts ===" << endl << endl;
    
    AdvancedTree tree;
    tree.createTree();
    
    cout << "LCA of 10 and 14: " << tree.lca(10, 14) << endl;
    cout << "Diameter: " << tree.diameter() << endl;
    cout << "Is BST: " << (tree.isBST() ? "Yes" : "No") << endl;
    
    return 0;
}
