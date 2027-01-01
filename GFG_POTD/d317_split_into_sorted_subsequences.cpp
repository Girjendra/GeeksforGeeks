/*
Given an arr[] of integers, partition the array into the minimum number of subsequences such that every subsequence is strictly decreasing. Return the minimum
number of subsequences required.
Note: A subsequence is formed by deleting zero or more elements from the array without changing the relative order of the remaining elements.

Examples:
Input: arr[] = [3, 5, 1, 2]
Output: 2
Explanation: We can split the array into two subsequences. [3, 1], [5, 2] Both are strictly decreasing subsequence.

Input: arr[] = [3, 3, 3]
Output: 3
Explanation: We need strictly decreasing subsequences so 3 subsequence is required i.e. [3], [3] and [3].

Constraints:
1 ≤ arr.size() ≤ 10^5
1 ≤ arr[i] ≤ 10^9
*/
// First approach solved by my own, then understood the Second approach. 
#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;









// TC : O(n^2) SC: O(n)
class Solution {
public:
    int minDecreasingSub(vector<int>& A) {
        vector<vector<int>> subs;
        for(int x : A) {
            bool inserted = false;
            for(auto& it : subs) {
                if(it.back() > x) {
                    it.push_back(x);
                    inserted = true;
                    break;   
                }
            }
            
            if(!inserted)
                subs.push_back({x});
        }
        
        return subs.size();
    }
};










// TC : O(nlogn) SC: O(n)
// The minimum number of strictly decreasing subsequences required is equal to the length of the longest non-decreasing subsequence (LNDS).
class Solution {
public:
    int minDecreasingSub(vector<int>& A) {
        vector<int> temp;
        
        for(int x : A) {
            auto it = upper_bound(temp.begin(), temp.end(), x);
            
            if(it == temp.end())
                temp.push_back(x);
            else
                *it = x;
        }
        
        return temp.size();
    }
};