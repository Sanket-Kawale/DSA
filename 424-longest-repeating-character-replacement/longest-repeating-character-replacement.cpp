class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>mp(26, 0);
        int i=0, j=0, maxLen=0, maxFreq=0;

        while(j < s.length()){
            mp[s[j] - 'A']++;
            maxFreq = max(maxFreq, mp[s[j]-'A']);

            while((j-i+1) - maxFreq > k){
                mp[s[i] - 'A']--;
                maxFreq = 0;
                for(int m=0; m<26; m++){
                    maxFreq = max(maxFreq, mp[m]);
                }
                i++;
            }

            if((j-i+1) - maxFreq <= k){
                maxLen = max(maxLen, j-i+1);
            }
            j++;
        }
        return maxLen;
    }
};