/*class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n=arr.size();
        int ans=0;
        int count=1;
        int i;
        int j;
        for(i=1;i<=1000;i++)
        {
            for(j=0;j<=n-1;j++)
            {
                if(i==arr[j])
                {
                    break;
                }
            else
            {
                ans=i;
                count++;
                if(count==k)
                {
                    return ans;
                    break;
                }
            }
            break;
            }
        }
        return ans;
    }
};*/
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int count = 0;
        int i = 1;
        int index = 0;
        
        while (count < k) {
            if (index < arr.size() && arr[index] == i) {
                index++;
            } else {
                count++;
            }
            if (count == k) return i;
            i++;
        }
        return -1; // Should never reach here
    }
};