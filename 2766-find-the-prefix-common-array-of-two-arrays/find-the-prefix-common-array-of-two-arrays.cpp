class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        vector<int> ans;
        int n=A.size();
        int count=0;
        for(int i=0;i<=n-1;i++)
        {
            count=0;
            for(int j=i;j>=0;j--)
            {
                for(int k=i;k>=0;k--)
                {
                    if(B[j]==A[k])
                    {
                        count++;
                    }
                }
            }
            ans.push_back(count);
        }
        return ans;
    }
};