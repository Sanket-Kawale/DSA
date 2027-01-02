class Solution {
public:
    int secondHighest(string s) {
        int res = -1;
        set<int> st;

        for(int i=0; i<s.length(); i++){
            if(s[i]>='0' && s[i]<='9'){
                st.insert(s[i]-'0');
            }
        }

        if(st.size()<=1)    return -1;

        return *next(st.rbegin());
    }
};