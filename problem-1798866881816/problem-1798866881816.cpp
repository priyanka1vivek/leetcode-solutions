// Last updated: 1/2/2027, 10:44:41 AM
1class Solution {
2public:
3    vector<vector<int> > fourSum(vector<int>& nums, int target) {
4        vector<vector<int> > res;
5        int n = (int)nums.size();
6        if (n < 4) return res;
7
8        sort(nums.begin(), nums.end());
9
10        for (int i = 0; i < n - 3; i++) {
11            if (i > 0 && nums[i] == nums[i - 1]) continue;
12
13            for (int j = i + 1; j < n - 2; j++) {
14                if (j > i + 1 && nums[j] == nums[j - 1]) continue;
15
16                int left = j + 1;
17                int right = n - 1;
18
19                while (left < right) {
20                    long long sum = (long long)nums[i] + nums[j] + nums[left] + nums[right];
21
22                    if (sum == target) {
23                        res.push_back({nums[i], nums[j], nums[left], nums[right]});
24                        left++;
25                        right--;
26
27                        while (left < right && nums[left] == nums[left - 1]) left++;
28                        while (left < right && nums[right] == nums[right + 1]) right--;
29                    } else if (sum < target) {
30                        left++;
31                    } else {
32                        right--;
33                    }
34                }
35            }
36        }
37        return res;
38    }
39};