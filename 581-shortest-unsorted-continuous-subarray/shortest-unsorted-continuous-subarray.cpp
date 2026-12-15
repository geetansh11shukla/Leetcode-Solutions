class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        int ans=0;
        int temp1=INT_MAX;
        int temp2=INT_MIN;
        int n=nums.size();
        if(nums.size()<=1)
        {
            return 0;
        }
        for(int i=0;i<=nums.size()-2;i++)
        {
            if(nums[i]>nums[i+1])
            {
                temp1=min(temp1,i);
                temp2=max(temp2,i+1);
            }
        }
        if(temp1==INT_MAX)
        {
            return 0;
        }
        int mn = INT_MAX;
        int mx = INT_MIN;

        for(int i = temp1; i <= temp2; i++)
        {
            mn = min(mn, nums[i]);
            mx = max(mx, nums[i]);
        }

        while(temp1 > 0 && nums[temp1 - 1] > mn)
        {
            temp1--;
        }
        while(temp2 < n - 1 && nums[temp2 + 1] < mx)
        {
            temp2++;
        }
        ans=temp2-temp1+1;
        return ans;
    }
};