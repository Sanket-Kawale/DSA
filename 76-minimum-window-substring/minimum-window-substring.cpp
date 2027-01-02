class Solution {
public:
    string minWindow(string s, string t) {
        if(t.length() > s.length()) return "";

        int n = s.length();
        unordered_map<char, int> mp;

        int i = 0, j = 0;
        int requiredCount = t.length();
        int minWindowSize = INT_MAX;
        int start_i = 0;

        for(auto &ch : t){
            mp[ch]++;
        }

        while(j < n){
            char ch = s[j];
            if(mp[ch] > 0){
                requiredCount--;
            }
            mp[ch]--;

            while(requiredCount == 0){
                int currWindowSize = j-i+1;

                if(minWindowSize > currWindowSize){
                    minWindowSize = currWindowSize;
                    start_i = i;
                }
                mp[s[i]]++;

                if(mp[s[i]] > 0){
                    requiredCount++;
                }
                i++;
            }
            j++;
        }
        return (minWindowSize == INT_MAX) ? "": s.substr(start_i, minWindowSize);
    }
};