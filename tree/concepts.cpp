#include <iostream>
#include <queue>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Tree {
private:
    Node* root;
    
    int heightRec(Node* node) {
        if(node == nullptr) return 0;
        return 1 + max(heightRec(node->left), heightRec(node->right));
    }
    
    int countNodesRec(Node* node) {
        if(node == nullptr) return 0;
        return 1 + countNodesRec(node->left) + countNodesRec(node->right);
    }
    
    int sumRec(Node* node) {
        if(node == nullptr) return 0;
        return node->data + sumRec(node->left) + sumRec(node->right);
    }
    
public:
    Tree() : root(nullptr) {}
    
    void createSampleTree() {
        root = new Node(1);
        root->left = new Node(2);
        root->right = new Node(3);
        root->left->left = new Node(4);
        root->left->right = new Node(5);
        root->right->left = new Node(6);
        root->right->right = new Node(7);
    }
    
    void levelOrder() {
        if(root == nullptr) return;
        
        queue<Node*> q;
        q.push(root);
        
        cout << "Level Order: ";
        while(!q.empty()) {
            Node* node = q.front();
            q.pop();
            cout << node->data << " ";
            
            if(node->left) q.push(node->left);
            if(node->right) q.push(node->right);
        }
        cout << endl;
    }
    
    int height() {
        return heightRec(root);
    }
    
    int countNodes() {
        return countNodesRec(root);
    }
    
    int sum() {
        return sumRec(root);
    }
};

int main() {
    cout << "=== Tree Concepts ===" << endl << endl;
    
    Tree tree;
    tree.createSampleTree();
    
    tree.levelOrder();
    cout << "Height: " << tree.height() << endl;
    cout << "Total Nodes: " << tree.countNodes() << endl;
    cout << "Sum of Nodes: " << tree.sum() << endl;
    
    return 0;
}
