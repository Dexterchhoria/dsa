#include <iostream>
#include <vector>
using namespace std;

// Tower of Hanoi
void towerOfHanoi(int n, char from, char to, char aux) {
    if(n == 1) {
        cout << "Move disk 1 from " << from << " to " << to << endl;
        return;
    }
    towerOfHanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    towerOfHanoi(n - 1, aux, to, from);
}

// Generate all subsets
void generateSubsets(vector<int>& arr, int index, vector<int>& current) {
    if(index == arr.size()) {
        cout << "{ ";
        for(int x : current) cout << x << " ";
        cout << "}" << endl;
        return;
    }
    
    current.push_back(arr[index]);
    generateSubsets(arr, index + 1, current);
    current.pop_back();
    generateSubsets(arr, index + 1, current);
}

// Generate all permutations
void permute(string str, int l, int r) {
    if(l == r) {
        cout << str << endl;
        return;
    }
    
    for(int i = l; i <= r; i++) {
        swap(str[l], str[i]);
        permute(str, l + 1, r);
        swap(str[l], str[i]);
    }
}

int main() {
    cout << "=== Advanced Recursion Concepts ===" << endl << endl;
    
    cout << "Tower of Hanoi (3 disks):" << endl;
    towerOfHanoi(3, 'A', 'C', 'B');
    
    cout << "\nSubsets of {1, 2, 3}:" << endl;
    vector<int> arr = {1, 2, 3};
    vector<int> current;
    generateSubsets(arr, 0, current);
    
    cout << "\nPermutations of ABC:" << endl;
    string str = "ABC";
    permute(str, 0, str.length() - 1);
    
    return 0;
}
