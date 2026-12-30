/*
Given an array times[] of positive distinct integers, where times[i] represents the time taken by the i-th person to cross a bridge. There are n people standing on
one side of the bridge. They have only one torch, and the bridge cannot be crossed without it.
The bridge can hold at most two people at a time.
When two people cross together, they must move at the slower person's pace.
Their crossing time is the maximum of their individual crossing times.
The torch must be brought back whenever necessary so that the remaining people can cross the bridge.  
Find the minimum total time required for all people to cross the bridge.
Note: A larger crossing time indicates a slower person.

Examples:
Input: times[] = [1, 2, 5, 8]
Output: 15
Explanation:
First, the persons taking 1 and 2 minutes cross the bridge, taking 2 minutes.
Then, the person taking 1 minute returns with the torch, taking 1 minute.
Next, the persons taking 5 and 8 minutes cross the bridge, taking 8 minutes.
Then, the person taking 2 minutes returns with the torch, taking 2 minutes.
Finally, the persons taking 1 and 2 minutes cross again, taking 2 minutes.
Thus, the minimum total time is 2 + 1 + 8 + 2 + 2 = 15 minutes.
Input: times[] = [10, 20, 30]
Output: 60
Explanation: The minimum total time is 20 + 10 + 30 = 60 minutes.

Constraints:
1 ≤ times.size(), times[i] ≤ 10^5
All elements of times are distinct.
*/
// Third approach solved by me on my own and took help with recursion and memoization. 
#include<iostream>
#include <vector>
#include <algorithm>
using namespace std;








// TC : O(2^n) SC : O(n)
class Solution {
public:
    int solve(vector<int> &times, int n) {
        if (n == 1) return times[0];
        if (n == 2) return times[1];
        if (n == 3) return times[0] + times[1] + times[2];    
        
        int option1 = times[1] + times[0] + times[n - 1] + times[1];
        int option2 = times[n - 1] + times[0] + times[n - 2] + times[0];

        return min(option1 + solve(times, n - 2), option2 + solve(times, n - 2));
    }
    
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());
        return solve(times, times.size());
    }
};







// TC : O(nlogn) SC : O(n)
class Solution {
public:
    int solve(vector<int> &times, int n, vector<int>& dp) {
        if (n == 1) return times[0];
        if (n == 2) return times[1];
        if (n == 3) return times[0] + times[1] + times[2];    
        
        if (dp[n] != -1) return dp[n];
        
        int option1 = times[1] + times[0] + times[n - 1] + times[1];
        int option2 = times[n - 1] + times[0] + times[n - 2] + times[0];

        return dp[n] = min(option1 + solve(times, n - 2, dp), option2 + solve(times, n - 2, dp));
    }
    
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());
        vector<int> dp(times.size() + 1, -1);
        return solve(times, times.size(), dp);
    }
};











// TC : O(nlogn) SC : O(1)
class Solution {
public:
    int minTime(vector<int>& times) {
        sort(times.begin(), times.end());

        int n = times.size();

        if(n == 1) return times[0];
        if(n == 2) return times[1];
        if(n == 3) return times[0] + times[1] + times[2];

        int ans = 0;
        int i = n - 1;

        while(i >= 3) {
            int strategy1 = 2 * times[1] + times[0] + times[i];
            int strategy2 = 2 * times[0] + times[i] + times[i - 1];

            ans += min(strategy1, strategy2);
            i -= 2;
        }

        if(i == 2)
            ans += times[0] + times[1] + times[2];
        else if(i == 1)
            ans += times[1];
        else
            ans += times[0];

        return ans;
    }
};