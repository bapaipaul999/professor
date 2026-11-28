class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        int mx = 0, minPrice = INT_MAX;

        for (auto& x : items) {
            mx = max(mx, x[0]);
            minPrice = min(minPrice, x[1]);
        }

        vector<int> freq(mx + 1, 0);

        for (auto& x : items)
            freq[x[0]]++;

        for (int i = 1; i <= mx; i++) {
            for (int j = i; j <= mx; j += i) {
                if (j != i)
                    freq[i] += freq[j];
            }
        }

        vector<pair<int, int>> v;

        for (auto& x : items) {
            int gain = freq[x[0]] - 1;

            if (gain > 0 && x[1] < 2 * minPrice)
                v.push_back({x[1], gain});
        }

        sort(v.begin(), v.end());

        long long ans = 0;
        long long rem = budget;

        for (auto& [price, gain] : v) {
            long long take = min(rem / price, (long long)gain);
            ans += take * 2;
            rem -= take * price;
        }

        ans += rem / minPrice;

        return ans;
    }
};