class Solution {
  public:
    vector<int> getMinMax(vector<int> &arr) {
        int mini = arr[0];
        int maxi = arr[0];

        for (int i = 1; i < arr.size(); i++) {
            mini = min(mini, arr[i]);
            maxi = max(maxi, arr[i]);
        }

        return {mini, maxi};
    }
};