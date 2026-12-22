class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char , int>mp;
        set<pair<int , char>>st;
        for(int i = 0; i<s.size() ; i++){
            mp[s[i]]++;
        }
        int count = 0;
        
        for(auto it : mp){
            st.insert({it.second , it.first});
            count ++;
        }
        int x = count - k;
        int ans = 0;
        for(auto it : st){
            if(x<=0){
                return ans;
            }
            ans+=it.first;
            x--;
        }
        return ans;
    }
};