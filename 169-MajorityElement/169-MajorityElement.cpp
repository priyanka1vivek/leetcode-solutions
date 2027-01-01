// Last updated: 1/1/2027, 3:57:14 PM
1class Solution {
2public:
3    int majorityElement(vector<int>& nums) {
4        int count =0;
5        int candidate=0;
6        for(int num : nums){
7            if(count == 0){
8                candidate = num;
9            }
10            if(num == candidate){
11                count++;
12            }else{
13                count--;
14            }
15        }
16        return candidate;
17    }
18};