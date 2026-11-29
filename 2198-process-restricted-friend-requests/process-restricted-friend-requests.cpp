class Solution {
    vector<int> parent, sz;

    int find(int x) {
        while (parent[x] != x) {
            parent[x] = parent[parent[x]]; // path compression (halving)
            x = parent[x];
        }
        return x;
    }

public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        parent.resize(n);
        sz.assign(n, 1);
        iota(parent.begin(), parent.end(), 0);

        vector<bool> result;
        result.reserve(requests.size());

        for (auto& req : requests) {
            int pu = find(req[0]), pv = find(req[1]);

            if (pu == pv) {            // already in same component
                result.push_back(true);
                continue;
            }

            bool ok = true;
            for (auto& r : restrictions) {
                int px = find(r[0]), py = find(r[1]);
                if ((px == pu && py == pv) || (px == pv && py == pu)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                // union by size
                if (sz[pu] < sz[pv]) swap(pu, pv);
                parent[pv] = pu;
                sz[pu] += sz[pv];
            }
            result.push_back(ok);
        }
        return result;
    }
};