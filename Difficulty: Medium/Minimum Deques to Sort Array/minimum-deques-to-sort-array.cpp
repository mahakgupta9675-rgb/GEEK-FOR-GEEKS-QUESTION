class Solution {
  public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();

        vector<pair<int, int>> v;

        for (int i = 0; i < n; i++) {
            v.push_back({arr[i], i});
        }

        sort(v.begin(), v.end());

        int ans = 0;

        for (int i = 0; i < n; i++) {
            bool left = (i == 0 || v[i].second < v[i-1].second);
            bool right = (i == n-1 || v[i].second < v[i+1].second);

            if (left && right) {
                ans++;
            }
        }

        return ans;
    }
};