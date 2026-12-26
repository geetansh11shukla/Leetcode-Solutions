class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        vector<int> ans;
        unordered_map<int,int> freq;
        vector<bool> temp(n,0);
        // for(int i=0;i<=bulbs.size()-1;i++)
        // {
        //     bool temp=false;
        //     for(int j=0;j<=bulbs.size()-1;j++)
        //     {
        //         if(i==j)
        //         {
        //             continue;
        //         }
        //         if(bulbs[i]==bulbs[j])
        //         {
        //             temp=true;
        //             break;
        //         }
        //     }
        //     if(temp==false)
        //     {
        //         ans.push_back(bulbs[i]);
        //     }
        // }
        for(int i=0;i<=bulbs.size()-1;i++)
        {
            freq[bulbs[i]]++;
        }
        for(auto x:freq)
        {
            int a=x.second;
            if(a%2!=0)
            {
                ans.push_back(x.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};