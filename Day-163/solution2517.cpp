class Solution {
public:
bool isvalid(vector<int>&price,int k, int mid)
{
    int p=1,prev=0;
    for(int i=1;i<price.size();i++)
    {
        if(price[i]-price[prev]>=mid)
        {
            p++;
            prev=i;
        }
    }
        if(p>=k)
        {
            return true;
        }
        else
        {
            return false;
        }
}
    int maximumTastiness(vector<int>& price, int k) {
        sort(price.begin(),price.end());
        int left=0,right=price.back()-price.front(),ans=0;
          
        while(left<=right)
        {
            int mid=(left+right)/2;
            if(isvalid(price,k,mid))
            {
               ans=mid;
               left=mid+1;
            }
            else
            {
                right=mid-1;
            }
        }
        return ans;
    }
};
