class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> cnt(n + 1, 0);
        long long mini = LLONG_MAX;
        for (auto& it : items) {
            cnt[it[0]]++;
            mini = min(mini, (long long)it[1]);
        }

        // multiples[f] = number of items whose factor is a multiple of f
        vector<int> multiples(n + 1, 0);
        for (int f = 1; f <= n; f++)
            for (int m = f; m <= n; m += f)
                multiples[f] += cnt[m];

        // candidates: (price, free capacity)
        vector<pair<long long, long long>> cand;
        for (auto& it : items) {
            long long p = it[1];
            long long can = multiples[it[0]] - 1;
            if (can > 0 && p < 2 * mini)
                cand.push_back({p, can});
        }
        sort(cand.begin(), cand.end());

        long long B = budget, ans = 0;
        for (auto& [p, can] : cand) {
            long long q = min(can, B / p);
            B -= q * p;
            ans += 2 * q;
        }
        ans += B / mini;
        return (int)ans;
    }
};