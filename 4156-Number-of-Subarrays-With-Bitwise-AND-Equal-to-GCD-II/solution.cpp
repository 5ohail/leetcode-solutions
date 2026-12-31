class Solution {
struct BIT {
        int n;
        vector<long long> t;
        BIT(int n) : n(n), t(n + 2, 0) {}
        void add(int i, long long v) {
            for (; i <= n; i += i & -i) t[i] += v;
        }
        long long sum(int i) const {
            long long s = 0;
            for (; i > 0; i -= i & -i) s += t[i];
            return s;
        }
    };

    struct Interval {
        int a, g, l, r;
    };

public:
    vector<long long> countSubarrays(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        int q = queries.size();
        vector<vector<pair<int, int>>> qs(n);
        for (int i = 0; i < q; ++i) {
            qs[queries[i][1]].push_back({queries[i][0], i});
        }

        BIT b1(n), b2(n);
        auto rangeAdd = [&](int l, int r, long long v) {
            ++l;
            ++r;
            b1.add(l, v);
            b1.add(r + 1, -v);
            b2.add(l, v * (l - 1));
            b2.add(r + 1, -v * r);
        };
        auto prefixSum = [&](int x) {
            ++x;
            return b1.sum(x) * x - b2.sum(x);
        };
        auto rangeSum = [&](int l, int r) {
            return prefixSum(r) - (l > 0 ? prefixSum(l - 1) : 0);
        };

        vector<long long> ans(q);
        vector<Interval> cur, nxt;
        for (int r = 0; r < n; ++r) {
            int x = nums[r];
            nxt.clear();
            for (const auto& e : cur) {
                int na = e.a & x;
                int ng = std::gcd(e.g, x);
                if (!nxt.empty() && nxt.back().a == na && nxt.back().g == ng) {
                    nxt.back().r = e.r;
                } else {
                    nxt.push_back({na, ng, e.l, e.r});
                }
            }
            if (!nxt.empty() && nxt.back().a == x && nxt.back().g == x) {
                nxt.back().r = r;
            } else {
                nxt.push_back({x, x, r, r});
            }
            cur.swap(nxt);

            for (const auto& e : cur) {
                if (e.a == e.g) {
                    rangeAdd(e.l, e.r, 1);
                }
            }

            for (const auto& [l, idx] : qs[r]) {
                ans[idx] = rangeSum(l, r);
            }
        }

        return ans;
    }
};