class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        vector<int> ans;

        long long range = 1LL * r - l + 1;

        if (range < 2 || n > 2 * range - 1) {
            return {-1};
        }

        int inc = max(2LL, 1LL * n - range + 1);

        int start = r - inc + 1;

        for (int i = start; i <= r; i++) {
            ans.push_back(i);
        }

        int remaining = n - inc;

        for (int i = r - 1; remaining > 0; i--) {
            ans.push_back(i);
            remaining--;
        }

        return ans;
    }
};