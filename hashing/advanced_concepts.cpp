#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

// Two Sum Problem
vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> map;
    
    for(int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];
        if(map.find(complement) != map.end()) {
            return {map[complement], i};
        }
        map[nums[i]] = i;
    }
    
    return {};
}

// Longest Consecutive Sequence
int longestConsecutive(vector<int>& nums) {
    unordered_map<int, bool> map;
    
    for(int num : nums) {
        map[num] = true;
    }
    
    int maxLen = 0;
    
    for(int num : nums) {
        if(map.find(num - 1) == map.end()) {
            int currentNum = num;
            int currentLen = 1;
            
            while(map.find(currentNum + 1) != map.end()) {
                currentNum++;
                currentLen++;
            }
            
            maxLen = max(maxLen, currentLen);
        }
    }
    
    return maxLen;
}

// Subarray with Sum 0
bool hasZeroSumSubarray(vector<int>& arr) {
    unordered_map<int, bool> map;
    int sum = 0;
    
    for(int num : arr) {
        sum += num;
        
        if(sum == 0 || map[sum]) {
            return true;
        }
        
        map[sum] = true;
    }
    
    return false;
}

int main() {
    cout << "=== Advanced Hashing Concepts ===" << endl << endl;
    
    vector<int> nums1 = {2, 7, 11, 15};
    int target = 9;
    vector<int> result = twoSum(nums1, target);
    cout << "Two Sum indices: " << result[0] << ", " << result[1] << endl << endl;
    
    vector<int> nums2 = {100, 4, 200, 1, 3, 2};
    cout << "Longest Consecutive: " << longestConsecutive(nums2) << endl << endl;
    
    vector<int> arr = {4, 2, -3, 1, 6};
    cout << "Has Zero Sum Subarray: " << (hasZeroSumSubarray(arr) ? "Yes" : "No") << endl;
    
    return 0;
}
