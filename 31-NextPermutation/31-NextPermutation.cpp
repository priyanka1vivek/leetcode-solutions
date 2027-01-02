// Last updated: 1/2/2027, 12:11:59 PM
1class Solution {
2public:
3    void nextPermutation(vector<int>& nums) {
4        int n = nums.size();
5        int ind = -1;
6
7        // 1. Find the break-point (longer prefix match)
8        for (int i = n - 2; i >= 0; i--) {
9            if (nums[i] < nums[i + 1]) {
10                ind = i;
11                break;
12            }
13        }
14
15        // Edge case: array is in descending order (last permutation)
16        if (ind == -1) {
17            reverse(nums.begin(), nums.end());
18            return;
19        }
20
21        // 2. Find the smallest element > nums[ind] from the right and swap
22        for (int i = n - 1; i > ind; i--) {
23            if (nums[i] > nums[ind]) {
24                swap(nums[i], nums[ind]);
25                break;
26            }
27        }
28
29        // 3. Reverse the right half to place the remainder in sorted order
30        reverse(nums.begin() + ind + 1, nums.end());
31    }
32};