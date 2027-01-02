/*
Given an integer array arr[] and two integers l and r, find the number of subarrays whose maximum element lies in the range [l, r] (inclusive).

Examples:
Input: arr[] = [1, 2, 3, 4, 5], l = 2, r = 5
Output: 14
Explanation: Valid subarrays are: [2], [3], [4], [5], [1, 2], [2, 3], [3, 4], [4, 5], [1, 2, 3], [2, 3, 4], [3, 4, 5], [1, 2, 3, 4], [2, 3, 4, 5], [1, 2, 3, 4, 5].

Input: arr[] = [3, 1, 6, 4], l = 3, r = 6
Output: 9
Explanation: Valid subarrays are: [3], [6], [4], [3, 1], [1, 6], [6, 4], [3, 1, 6], [1, 6, 4], [3, 1, 6, 4].

Input: arr[] = [1, 2, 3, 4], l = 5, r = 7
Output: 0
Explanation: There is no subarray where the maximum is at least 5 and at most 7.

Constraints:
1 ≤ arr.size() ≤ 5 * 10^4
1 ≤ arr[i] ≤ 10^8
1 ≤ l ≤ r
r ≤ 10^8
*/
// The first approach was completely solved by me on my own, and for the second approach, the idea was mine. I just took help to build the arrays, but knew the idea.
#include<iostream>
#include <vector>
#include <stack>
using namespace std;










// TC : O(n^2) SC: O(1)
class Solution {
public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        int n = arr.size();
        int ans = 0;
        
        for(int i = 0; i < n; i++) {
            int maxi = arr[i];
            for(int j = i; j < n; j++) {
                maxi = max(maxi, arr[j]);
                
                if(maxi >= l && maxi <= r)
                    ans++;
            }
        }
        
        return ans;
    }
};











// TC : O(n) SC: O(n)
class Solution {
public:
    int countSubarrays(vector<int>& arr, int l, int r) {
        int n = arr.size();
        vector<int> leftMax(n), rightMax(n);
        stack<int> st;
        
        for(int i = 0; i < n; i++) {
            while(!st.empty() && arr[st.top()] < arr[i])
                st.pop();
        
            if(st.empty())
                leftMax[i] = i + 1;
            else
                leftMax[i] = i - st.top();
        
            st.push(i);
        }
        
        while(!st.empty())
            st.pop();
        
        for(int i = n - 1; i >= 0; i--) {
            while(!st.empty() && arr[st.top()] <= arr[i])
                st.pop();
        
            if(st.empty())
                rightMax[i] = n - i;
            else
                rightMax[i] = st.top() - i;
        
            st.push(i);
        }
        
        int ans = 0;
        for(int i = 0; i < n; i++)
            if(arr[i] >= l && arr[i] <= r)
                ans += leftMax[i] * rightMax[i];
        
        return ans;
    }
};