#include <iostream>
using namespace std;

int main() {
    cout << "=== Backtracking Concepts ===" << endl << endl;
    
    cout << "Definition:" << endl;
    cout << "Backtracking is an algorithmic technique for solving problems" << endl;
    cout << "recursively by trying to build a solution incrementally." << endl << endl;
    
    cout << "Key Steps:" << endl;
    cout << "1. Choose - Make a choice" << endl;
    cout << "2. Explore - Recursively explore the choice" << endl;
    cout << "3. Unchoose - Backtrack if choice doesn't work" << endl << endl;
    
    cout << "Common Problems:" << endl;
    cout << "- N-Queens" << endl;
    cout << "- Sudoku Solver" << endl;
    cout << "- Rat in a Maze" << endl;
    cout << "- Subset Sum" << endl;
    cout << "- Hamiltonian Path" << endl;
    cout << "- Graph Coloring" << endl << endl;
    
    cout << "Time Complexity: Usually exponential O(2^n) or O(n!)" << endl;
    
    return 0;
}
