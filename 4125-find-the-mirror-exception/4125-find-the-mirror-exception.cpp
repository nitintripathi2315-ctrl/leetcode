class Solution {
public:
    int findMirrorException(vector<int>& a) {
        int n = a.size();
        unordered_set <int> f(a.begin(), a.end());
        int num  ;
        for(int i=0; i<n; i++){
            int temp = a[i];
            int rev = 0;
            while(temp > 0){
                int digit = temp % 10;
                rev = rev * 10 + digit;
                temp /= 10;
            }
            if(f.find(rev) == f.end()){
                return a[i];
            }
        }return -1;
    }
};