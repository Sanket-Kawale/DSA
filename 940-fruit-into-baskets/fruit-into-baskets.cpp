class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        map<int, int> mp;
        int i = 0, j = 0;
        int count = 0;

        while(j < fruits.size()){
            mp[fruits[j]]++;

            if(mp.size() <= 2){
                count = max(count, j-i+1);
            }

            else{
                mp[fruits[i]]--;
                if(mp[fruits[i]] == 0)  mp.erase(fruits[i]);
                i++;
            }
            j++;
        }
        return count;
    }
};