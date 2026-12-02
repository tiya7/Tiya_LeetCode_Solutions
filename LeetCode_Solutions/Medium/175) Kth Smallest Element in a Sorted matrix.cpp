
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        int low = matrix[0][0];
        int high = matrix[n - 1][n - 1];

        while (low < high) {
            int mid = low + (high - low) / 2;
            int count = 0;

            int i = n - 1, j = 0;

            while (i >= 0 && j < n) {
                if (matrix[i][j] <= mid) {
                    count += i + 1;
                    j++;
                } else {
                    i--;
                }
            }

            if (count < k)
                low = mid + 1;
            else
                high = mid;
        }

        return low;
    }
};
Avatar
TiyaGandhi
Access all features with our Premium subscription!
myLists
My Lists
favorites
Favorites
notebook
Notebook
progress
Progress
points
Points
Problems
Discuss
Contest
Interview
Store
Try New Features
Orders
My Playgrounds
Settings
Appearance
Sign Out

Ends in:
14:33:59

378. Kth Smallest Element in a Sorted Matrix
Medium
Topics
premium lock icon
Companies
Given an n x n matrix where each of the rows and columns is sorted in ascending order, return the kth smallest element in the matrix.

Note that it is the kth smallest element in the sorted order, not the kth distinct element.

You must find a solution with a memory complexity better than O(n2).

 

Example 1:

Input: matrix = [[1,5,9],[10,11,13],[12,13,15]], k = 8
Output: 13
Explanation: The elements in the matrix are [1,5,9,10,11,12,13,13,15], and the 8th smallest number is 13
Example 2:

Input: matrix = [[-5]], k = 1
Output: -5
 

Constraints:

n == matrix.length == matrix[i].length
1 <= n <= 300
-109 <= matrix[i][j] <= 109
All the rows and columns of matrix are guaranteed to be sorted in non-decreasing order.
1 <= k <= n2
 

Follow up:

Could you solve the problem with a constant memory (i.e., O(1) memory complexity)?
Could you solve the problem in O(n) time complexity? The solution may be too advanced for an interview but you may find reading this paper fun.
 
Accepted
864,806/1.3M
Acceptance Rate
65.3%
C++




1
2
3
4
5
6
⌄
⌄
class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        
    }
};
Saved
Testcase
1
2
3
4
[[1,5,9],[10,11,13],[12,13,15]]
8
[[-5]]
1
2/8 testcases
Line 1
Case 1: matrix
Copyright © 2026 LeetCode. All rights reserved.

10.8K


121
Search questions
