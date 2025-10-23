#include <iostream>
#include <list>
#include <vector>
using namespace std;

class HashTable {
private:
    int capacity;
    list<pair<int, int>>* table;
    
    int hashFunction(int key) {
        return key % capacity;
    }
    
public:
    HashTable(int cap) {
        capacity = cap;
        table = new list<pair<int, int>>[capacity];
    }
    
    void insert(int key, int value) {
        int index = hashFunction(key);
        
        for(auto& p : table[index]) {
            if(p.first == key) {
                p.second = value;
                return;
            }
        }
        
        table[index].push_back({key, value});
    }
    
    int search(int key) {
        int index = hashFunction(key);
        
        for(auto& p : table[index]) {
            if(p.first == key) {
                return p.second;
            }
        }
        
        return -1;
    }
    
    void remove(int key) {
        int index = hashFunction(key);
        
        for(auto it = table[index].begin(); it != table[index].end(); it++) {
            if(it->first == key) {
                table[index].erase(it);
                return;
            }
        }
    }
    
    void display() {
        for(int i = 0; i < capacity; i++) {
            cout << "Bucket " << i << ": ";
            for(auto p : table[i]) {
                cout << "[" << p.first << ":" << p.second << "] ";
            }
            cout << endl;
        }
    }
    
    ~HashTable() {
        delete[] table;
    }
};

int main() {
    cout << "=== Hash Table with Chaining ===" << endl << endl;
    
    HashTable ht(7);
    
    ht.insert(10, 100);
    ht.insert(20, 200);
    ht.insert(15, 150);
    ht.insert(7, 70);
    
    ht.display();
    
    cout << "\nSearch key 15: " << ht.search(15) << endl;
    
    ht.remove(15);
    cout << "\nAfter removing 15:" << endl;
    ht.display();
    
    return 0;
}
