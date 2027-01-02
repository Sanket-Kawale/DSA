class Solution {
public:
    int secondHighest(string s) {
        set<int> ans;

        for(int i=0; i<s.length(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                ans.insert(s[i] - '0');
            }
        }

        if(ans.size() <= 1)     return -1;
        return *next(ans.rbegin());
    }
};