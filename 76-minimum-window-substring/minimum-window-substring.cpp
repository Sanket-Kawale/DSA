class Solution {
public:
    string minWindow(string s, string t) {
        int n = s.length();

        if(t.length() > n)      return "";

        unordered_map<char, int> mp;
        int i=0, j=0, start_i = 0, minWin = INT_MAX;
        int reqCnt = t.length();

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
        return (minWin==INT_MAX) ? "":s.substr(start_i, minWin);
    }
};