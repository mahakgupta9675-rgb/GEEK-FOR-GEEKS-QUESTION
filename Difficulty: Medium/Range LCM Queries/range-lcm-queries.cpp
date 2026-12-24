class Solution {
public:
    vector<long long> seg;

    long long lcm(long long a, long long b) {
        return (a / gcd(a, b)) * b;
    }

    void build(int node, int start, int end, vector<int>& arr) {
        if (start == end) {
            seg[node] = arr[start];
            return;
        }

        int mid = (start + end) / 2;

        build(2 * node + 1, start, mid, arr);
        build(2 * node + 2, mid + 1, end, arr);

        seg[node] = lcm(seg[2 * node + 1],
                        seg[2 * node + 2]);
    }

    void update(int node, int start, int end,
                int idx, int val) {

        if (start == end) {
            seg[node] = val;
            return;
        }

        int mid = (start + end) / 2;

        if (idx <= mid)
            update(2 * node + 1, start, mid, idx, val);
        else
            update(2 * node + 2, mid + 1, end, idx, val);

        seg[node] = lcm(seg[2 * node + 1],
                        seg[2 * node + 2]);
    }

    long long query(int node, int start, int end,
                    int l, int r) {

        if (r < start || end < l)
            return 1;

        if (l <= start && end <= r)
            return seg[node];

        int mid = (start + end) / 2;

        long long left = query(2 * node + 1,
                               start, mid, l, r);

        long long right = query(2 * node + 2,
                                mid + 1, end, l, r);

        return lcm(left, right);
    }

    vector<long long> rangeLCMQuery(
        vector<int>& arr,
        vector<vector<int>>& queries) {

        int n = arr.size();
        seg.resize(4 * n);

        build(0, 0, n - 1, arr);

        vector<long long> ans;

        for (auto& q : queries) {
            if (q[0] == 1) {
                update(0, 0, n - 1, q[1], q[2]);
            }
            else {
                ans.push_back(
                    query(0, 0, n - 1, q[1], q[2])
                );
            }
        }

        return ans;
    }
};