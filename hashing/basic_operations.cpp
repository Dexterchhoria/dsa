#include <iostream>
#include <unordered_map>
#include <unordered_set>
using namespace std;

void hashMapDemo() {
    cout << "=== Hash Map (unordered_map) ===" << endl;
    unordered_map<string, int> map;
    
    map["apple"] = 5;
    map["banana"] = 3;
    map["orange"] = 7;
    
    cout << "Elements:" << endl;
    for(auto p : map) {
        cout << p.first << ": " << p.second << endl;
    }
    
    cout << "apple count: " << map["apple"] << endl;
    
    if(map.find("banana") != map.end()) {
        cout << "banana found!" << endl;
    }
    
    map.erase("banana");
    cout << "After erasing banana, size: " << map.size() << endl;
    cout << endl;
}

void hashSetDemo() {
    cout << "=== Hash Set (unordered_set) ===" << endl;
    unordered_set<int> set;
    
    set.insert(10);
    set.insert(20);
    set.insert(30);
    set.insert(10); // Duplicate, won't be added
    
    cout << "Elements: ";
    for(int x : set) {
        cout << x << " ";
    }
    cout << endl;
    
    cout << "Size: " << set.size() << endl;
    
    if(set.find(20) != set.end()) {
        cout << "20 found!" << endl;
    }
    
    set.erase(20);
    cout << "After erasing 20, size: " << set.size() << endl;
}

int main() {
    cout << "=== Hashing Basic Operations ===" << endl << endl;
    
    hashMapDemo();
    hashSetDemo();
    
    return 0;
}
