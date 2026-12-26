class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        for (char c:s) {
            freq[c-'a']++;
        }

        sort(freq.begin(),freq.end());
        int d=0;
        for (int i=0;i<26-k;i++) {
            d += freq[i];
        }
        return d;
    }
};
