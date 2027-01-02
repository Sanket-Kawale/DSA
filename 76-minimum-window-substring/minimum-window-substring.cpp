class Solution {
public:
    string minWindow(string s, string t) {
        if(t.length() > s.length())     return "";
        int n = s.length();
        int i=0, j=0, start_i = 0;
        int reqCnt = t.length();
        int minWin = INT_MAX;
        unordered_map<char, int> mp;

        for(auto &ch : t){
            mp[ch]++;
        }

        while(j < n){
            char ch = s[j];
            if(mp[ch] > 0){
                reqCnt--;
            }
            mp[ch]--;

            while(reqCnt == 0){
                int currWin = j-i+1;
                if(currWin < minWin){
                    minWin = currWin;
                    start_i = i;
                }
                mp[s[i]]++;
                if(mp[s[i]] > 0){
                    reqCnt++;
                }
                i++;
            }
            j++;
        }
        return (minWin==INT_MAX)?"":s.substr(start_i, minWin);
    }
};