class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        vector<int> a;
        vector<int> b;
        vector<int> c;
        for(int i=0;i<=nums.size()-1;i++)
        {
            if(nums[i]%2==0)
            {
                a.push_back(nums[i]);
            }
            else
            {
                b.push_back(nums[i]);
            }
        }
        int i=a.size()-1;
        while(i>=0)
        {
            c.push_back(a[i]);
            i--;
        }
        int j=b.size()-1;
        while(j>=0)
        {
            c.push_back(b[j]);
            j--;
        }
        return c;
    }
};