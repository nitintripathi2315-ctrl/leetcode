class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n = a.size();
        int maxP = 0;
        int BB = a[0];
        for(int i=0; i<n; i++){
            if(a[i] > BB){
                maxP = max(maxP , a[i] - BB);
            }
            else{
                BB = min(BB , a[i]);
            }
        }return maxP;
    }
};