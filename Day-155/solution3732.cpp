class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long f = 0, s = 0;
        for (int x : nums) {
            long long v = abs((long long)x);
            if (v > f) {
                s = f;
                f = v;
            } else if (v > s) {
                s = v;
            }
        }
        return f * s * 100000LL;
    }
};
