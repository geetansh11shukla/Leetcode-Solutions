class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        int i=0;
        while(i<hamsters.size())
        {
        if(hamsters[i]=='H')
        {
            if(i > 0 && hamsters[i-1] == 'B') {
                i++;
                continue;
            }
            if(i+1<hamsters.size() && hamsters[i+1]=='.')
            {
                ans++;
                hamsters[i+1] = 'B';
                i+=2;
            }
            else if(i>0 && hamsters[i-1]=='.')
        {
            ans++;
            hamsters[i-1] = 'B';
            i++;
        }
        else
        {
            return -1;
        }
        }
        else
        {
            i++;
        }
        }
        return ans;
    }
};