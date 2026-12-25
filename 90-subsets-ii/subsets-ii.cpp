class Solution {
public:
     set<vector<int>>s1;
    void f(int idx , vector<int>temp , vector<int>& nums){
        if(idx == nums.size()){
            sort(temp.begin() , temp.end());
            s1.insert(temp);
            return;
        }
        f(idx+1 , temp , nums);
        temp.push_back(nums[idx]);
        f(idx+1 , temp , nums);
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>>ans;
        vector<int>temp;
        f(0 ,temp , nums );
        for(auto it : s1){
            ans.push_back(it);
        }
        return ans;
    }
};