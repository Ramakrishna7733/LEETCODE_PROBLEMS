class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st(nums.begin(),nums.end());
        int k=st.size();

       unordered_map<int,int>freq;
       int l=0,ans=0;
       for(int i=0;i<n;i++)
       {
        freq[nums[i]]++;
       while(freq.size()==k)
       {
        ans+=n-i;
       
       freq[nums[l]]--;
       if(freq[nums[l]]==0) {
    freq.erase(nums[l]);
       }
       l++;
       }
       }
       return ans;

    }
};
