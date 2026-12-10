class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> st;
        for(int i=0;i<=nums.size()-1;i++)
        {
            st[nums[i]]=i;
        }
        int n=operations.size();
        int m=operations[0].size();
        for(int i=0;i<=n-1;i++)
        {
            int first_value=operations[i][0];
            int second_value=operations[i][1];
            if(st.find(first_value)!=st.end())
            {
                int index=st[first_value];
                nums[index]=second_value;

                st.erase(first_value);
                st[second_value]=index;
            }
        }
        return nums;
    }
};