class Solution {
public:
    int majorityElement(vector<int>& a) {
        int n = a.size();
        int candidate = 0 , count = 0;

        for(int i=0; i<n; i++){
            if(count == 0){
                candidate = a[i];
            }
            if(candidate == a[i]){
                count++;
            }
            else{
                count--;
            }
        }return candidate;
    }
};