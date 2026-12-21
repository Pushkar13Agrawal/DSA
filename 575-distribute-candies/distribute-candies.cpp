class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        sort(candyType.begin(),candyType.end());
        int diff=1;
        int n=candyType.size();
        for(int i=1;i<candyType.size();i++){
            if(candyType[i]!=candyType[i-1]){
                diff++;
            }
        }
        return min(diff,n/2);
    }

};