#include <iostream>
#include <algorithm>
using namespace std;

// Activity Selection Problem
struct Activity {
    int start, finish;
};

bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

void activitySelection(Activity arr[], int n) {
    sort(arr, arr + n, compare);
    
    cout << "Selected activities: ";
    int i = 0;
    cout << "(" << arr[i].start << ", " << arr[i].finish << ") ";
    
    for(int j = 1; j < n; j++) {
        if(arr[j].start >= arr[i].finish) {
            cout << "(" << arr[j].start << ", " << arr[j].finish << ") ";
            i = j;
        }
    }
    cout << endl;
}

// Fractional Knapsack
struct Item {
    int value, weight;
};

bool compareItems(Item a, Item b) {
    double r1 = (double)a.value / a.weight;
    double r2 = (double)b.value / b.weight;
    return r1 > r2;
}

double fractionalKnapsack(int W, Item arr[], int n) {
    sort(arr, arr + n, compareItems);
    
    double totalValue = 0.0;
    
    for(int i = 0; i < n; i++) {
        if(arr[i].weight <= W) {
            W -= arr[i].weight;
            totalValue += arr[i].value;
        } else {
            totalValue += arr[i].value * ((double)W / arr[i].weight);
            break;
        }
    }
    
    return totalValue;
}

int main() {
    cout << "=== Greedy Basic Operations ===" << endl << endl;
    
    Activity activities[] = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};
    int n = 6;
    activitySelection(activities, n);
    
    cout << endl;
    
    Item items[] = {{60, 10}, {100, 20}, {120, 30}};
    int W = 50;
    cout << "Fractional Knapsack: " << fractionalKnapsack(W, items, 3) << endl;
    
    return 0;
}
