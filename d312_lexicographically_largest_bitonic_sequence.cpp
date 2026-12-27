/*
Given three integers n, l and r, construct the lexicographically largest bitonic sequence of length n such that every element lies within the range [l, r] (inclusive).
A bitonic sequence is a sequence that first strictly increases and then strictly decreases, with exactly one peak element.
Both the strictly increasing and strictly decreasing parts must contain at least two elements each, including the common peak element.
If no such sequence can be constructed, return [-1].

Examples:
Input: n = 5, l = 3, r = 10
Output: [9, 10, 9, 8, 7]
Explanation: The sequence strictly increases from 9 to 10 and then strictly decreases from 10 to 7. It is the lexicographically largest valid bitonic sequence of length
5 within the given range.

Input: n = 7, l = 2, r = 5
Output: [2, 3, 4, 5, 4, 3, 2]
Explanation: The sequence strictly increases from 2 to 5 and then strictly decreases from 5 to 2.

Input: n = 6, l = 1, r = 3
Output: [-1]
Explanation: The maximum possible length of a bitonic sequence is 5. Therefore, constructing a sequence of length 6 is not possible.

Constraints:
3 ≤ n ≤ 10^5
1 ≤ l ≤ r
r ≤ 10^9
*/
// Solved by my own.
#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;











// TC : O(n) SC : O(n)
class Solution {
public:
    vector<int> bitonicArray(int n, int l, int r) {
        int total = (2 * (r - l + 1) - 1);
        if(total < n) return {-1};
            
        int st;
        bool is = false;
        if((n - 1) <= (r - l + 1))
            st = r - 1;
        else {
            st = l;
            is = true;
        }
        
        vector<int> ans;
        while(st <= r)
            ans.push_back(st++);
            
        for(int st = r - 1; ans.size() < n; st--)
            ans.push_back(st);
        
        if(is)
            reverse(ans.begin(), ans.end());
            
        return ans;        
    }
};