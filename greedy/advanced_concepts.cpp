#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// Job Sequencing Problem
struct Job {
    char id;
    int deadline, profit;
};

bool compareJobs(Job a, Job b) {
    return a.profit > b.profit;
}

void jobSequencing(Job arr[], int n) {
    sort(arr, arr + n, compareJobs);
    
    int maxDeadline = 0;
    for(int i = 0; i < n; i++) {
        maxDeadline = max(maxDeadline, arr[i].deadline);
    }
    
    vector<char> result(maxDeadline, '-');
    vector<bool> slot(maxDeadline, false);
    
    int totalProfit = 0;
    
    for(int i = 0; i < n; i++) {
        for(int j = min(maxDeadline, arr[i].deadline) - 1; j >= 0; j--) {
            if(!slot[j]) {
                result[j] = arr[i].id;
                slot[j] = true;
                totalProfit += arr[i].profit;
                break;
            }
        }
    }
    
    cout << "Job Sequence: ";
    for(char c : result) {
        if(c != '-') cout << c << " ";
    }
    cout << "\nTotal Profit: " << totalProfit << endl;
}

// Huffman Coding (simplified)
struct MinHeapNode {
    char data;
    int freq;
    MinHeapNode *left, *right;
    
    MinHeapNode(char d, int f) : data(d), freq(f), left(nullptr), right(nullptr) {}
};

void printCodes(MinHeapNode* root, string str) {
    if(!root) return;
    
    if(root->data != '$') {
        cout << root->data << ": " << str << endl;
    }
    
    printCodes(root->left, str + "0");
    printCodes(root->right, str + "1");
}

int main() {
    cout << "=== Advanced Greedy Concepts ===" << endl << endl;
    
    Job jobs[] = {{'a', 2, 100}, {'b', 1, 19}, {'c', 2, 27}, 
                  {'d', 1, 25}, {'e', 3, 15}};
    int n = 5;
    
    jobSequencing(jobs, n);
    
    return 0;
}
