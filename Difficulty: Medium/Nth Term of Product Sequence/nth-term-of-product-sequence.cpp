class Solution {
  public:
    int findNthTerm(int n, vector<int>& arr) {
        const long long MOD = 1e9 + 7;
        int k = arr.size();

        if (n < k)
            return arr[n];

        long long product = 1;
        int zeroCount = 0;

        for (int i = 0; i < k; i++) {
            long long x = arr[i] % MOD;

            if (x == 0)
                zeroCount++;
            else
                product = (product * x) % MOD;
        }

        for (int i = k; i <= n; i++) {
            long long next = (zeroCount > 0) ? 0 : product;

            long long outgoing = arr[i - k] % MOD;

            if (outgoing == 0)
                zeroCount--;
            else
                product = (product * power(outgoing, MOD - 2, MOD)) % MOD;

            if (next == 0)
                zeroCount++;
            else
                product = (product * next) % MOD;

            arr.push_back(next);
        }

        return arr[n];
    }

  private:
    long long power(long long a, long long b, long long mod) {
        long long result = 1;

        while (b > 0) {
            if (b & 1)
                result = (result * a) % mod;

            a = (a * a) % mod;
            b >>= 1;
        }

        return result;
    }
};