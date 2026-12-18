class Solution {
public:
    int candy(vector<int>& ratings) {
        int n=ratings.size();
        int up=0;
        int candies=n;
        int down =0;
        int peak=0;
        for(int i=1;i<n;i++){
            if(ratings[i]>ratings[i-1]){
                up++;
                down=0;
                peak=up;
                candies+=up;
            }
            else if(ratings[i]==ratings[i-1]){
                up=0;
                down=0;
                peak=0;
            }
            else{
                down++;
                up=0;
                candies+=down;
                if(down<=peak){
                    candies--;
                }
            }
        }
        return candies;
    }
};