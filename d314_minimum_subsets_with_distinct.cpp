/*
Given an integer array arr[], divide its elements into minimum number of subsets such that no subset contains duplicate elements.

Examples:
Input: arr[] = [1, 2, 3, 4]
Output: 1
Explanation: All elements are distinct, so the entire array can be placed in a single subset: [1, 2, 3, 4].

Input: arr[] = [1, 2, 3, 3]
Output: 2
Explanation: Since the element 3 appears twice, at least two subsets are required. We can partition the array into two subsets [1, 2, 3] and
[3] or [1, 3] and [2, 3] such that both subsets have distinct elements.

Constraints:
1 ≤ arr.size() ≤ 10^5
1 ≤ arr[i] ≤ 10^9
*/
// Solved by my own.
#include<iostream>
#include <vector>
#include <unordered_map>
using namespace std;









// TC : O(n^2) SC: O(1)
class Solution {
public:
    int minSubsets(vector<int>& arr) {
        int n = arr.size(), maxCount = 0;
        for (int i = 0; i < n; i++) {
            int count = 0;
            for (int j = 0; j < n; j++)
                if (arr[i] == arr[j])
                    count++;
    
            if (count > maxCount)
                maxCount = count;
        }
    
        return maxCount;
    }
};












// TC : O(n) SC: O(n)
class Solution {
public:
    int minSubsets(vector<int>& arr) {
        unordered_map<int, int> m;
        for(int it : arr)
            m[it]++;
            
        int ans = 0;
        for(auto it : m)
            ans = max(ans, it.second);
            
        return ans;
    }
};