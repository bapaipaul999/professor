class Solution {
public:
    int m ;
    void f(int n , int l , string s , vector<string>&ans){
        if(n==0){
            if(l == 0){
                ans.push_back(s);
            }
           
            return;
        }
        if(l<n){
            string h = s + '(';
            f(n , l+1 , h , ans);
        }
        if(l>0 && n>0){
            string h = s + ')';
            f(n-1 , l-1 , h , ans);
        }
    }
    vector<string> generateParenthesis(int n) {
        this->m = n;
        vector<string>ans;
        f(n , 0 , "" , ans);
        return ans;
    }
};