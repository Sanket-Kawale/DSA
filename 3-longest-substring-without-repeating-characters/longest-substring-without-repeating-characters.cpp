// use set and two ptr's sliding window
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLength = 0, left = 0;
        unordered_set<char> st;

        for(int right=0; right < s.length(); right++){
            while(st.find(s[right]) != st.end()){
                st.erase(s[left]);
                left++;
            }

            st.insert(s[right]);
            maxLength = max(maxLength, right-left+1);
        }
        return maxLength;
    }
};