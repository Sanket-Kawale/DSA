class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, int> mp;
        int ans = -1;

        for(int i=0; i<edges.size(); i++){
            for(int j=0; j<edges[0].size(); j++){
                mp[edges[i][j]]++;
            }
        }

        for(auto &pair : mp){
            if(pair.second >= 2){
                ans = pair.first;
            }
        }
        return ans;
    }
};