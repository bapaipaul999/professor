class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<int> st;

        for(int mask = 0; mask < 16; mask++) {

            int cnt = __builtin_popcount(mask);

            if(cnt > presses) continue;
            if((presses - cnt) % 2 != 0) continue;

            int state = 0;

            for(int i = 0; i < n; i++) {
                int bulb = 1;

                if(mask & 1) bulb ^= 1;
                if(mask & 2) bulb ^= (i % 2 == 1);
                if(mask & 4) bulb ^= (i % 2 == 0);
                if(mask & 8) bulb ^= (i % 3 == 0);

                if(bulb) state |= (1 << i);
            }

            st.insert(state);
        }

        return st.size();
    }
};