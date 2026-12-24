
class Solution {
public:
    vector<int> fibonacciNumbers(int n) {

        vector<int> ans;

        if(n <= 0) return ans;

        ans.push_back(0);

        if(n == 1) return ans;

        ans.push_back(1);

        for(int i = 2; i < n; i++) {
            int num = ans[i-1] + ans[i-2];
            ans.push_back(num);
        }

        return ans;
    }
};
