class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int res, curr = 0;

        for(int i=0; i<k; i++){
            curr += cardPoints[i];
        }
        res = curr;
        for(int i=k-1; i>=0; i--){
            curr -= cardPoints[i];
            curr += cardPoints[cardPoints.size()-k+i];

            res = max(res, curr);
        }

        return res; 
    }
};