class Solution {
public:
    long long maximumMedianSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int k=nums.size()/3;
        long long sum=0;
        for(int i=nums.size()-2;k>0;i-=2)
        {
            sum+=nums[i];
            k--;
        }
        return sum;
    }
};