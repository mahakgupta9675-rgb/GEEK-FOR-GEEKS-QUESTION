
class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {

        int n = arr.size();
        long long sum = 0;
        int left = 0;
        int maxi = 0;

        multiset<int> st;

        for (int right = 0; right < n; right++) {

            sum += arr[right];
            st.insert(arr[right]);

            // Maximum element in current window
            long long mx = *st.rbegin();

            // Calculate increments needed
            while (mx * (right - left + 1) - sum > k) {

                sum -= arr[left];
                st.erase(st.find(arr[left]));
                left++;

                mx = *st.rbegin();
            }

            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};