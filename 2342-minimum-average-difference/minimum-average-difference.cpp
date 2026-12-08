class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum=0,sum1=0,index=0;
        int ans=INT_MAX;
        int n=nums.size();
        for(int i=0;i<=nums.size()-1;i++)
        {
            sum+=nums[i];
        }
        for(int i=0;i<=nums.size()-1;i++)
        {
            sum-=nums[i];
            sum1+=nums[i];
            long long left = sum1 / (i + 1);
            long long right=0;
            if(i != n - 1) {
                right = sum / (n - i - 1);
            }
            int temp=abs(left-right);
            if(temp<ans)
            {
                ans=temp;
                index=i;
            }
        }
        return index;
    }
};