class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        sort(timePoints.begin(),timePoints.end());
        int n=timePoints.size();
        int ans=INT_MAX;

        // int ans=timePoints[0][1]-timePoints[0][0];
        for(int i=1;i<=n-1;i++)
        {
            int h1=stoi(timePoints[i-1].substr(0,2));
            int m1=stoi(timePoints[i-1].substr(3,2));

            int h2=stoi(timePoints[i].substr(0,2));
            int m2=stoi(timePoints[i].substr(3,2));

            int t1=h1*60+m1;
            int t2=h2*60+m2;

            ans=min(ans,t2-t1);
        }

        int first=stoi(timePoints[0].substr(0,2))*60+stoi(timePoints[0].substr(3,2));
        int last=stoi(timePoints[n-1].substr(0,2))*60+stoi(timePoints[n-1].substr(3,2));
        ans=min(ans,1440-last+first);
        return ans;
    }
};