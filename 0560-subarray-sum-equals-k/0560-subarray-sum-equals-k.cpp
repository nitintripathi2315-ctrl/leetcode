class Solution {
public:
    int subarraySum(vector<int>& a, int k) {
        unordered_map <int , int> f;
        f[0] = 1;
        int n = a.size();
        int sum = 0 , ans = 0 ;
        for(int i = 0; i<n ; i++){
            sum += a[i];
            int ques = sum - k;
            int freq = f[ques];
            ans += freq;
            f[sum]++;
        }return ans;
    }
};