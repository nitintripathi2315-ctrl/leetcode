class Solution {
public:
    void rotate(vector<int>& a, int k) {
        int n = a.size();
        k = k % n ;
        int i = 0 , j = k-1;
        reverse(a.begin(), a.end());
        while(i<j){
            swap(a[i] , a[j]);
            i++;
            j--;
        }
        i = k  , j = n-1;
        while(i< j){
            swap(a[i] , a[j]);
            i++;
            j--;
        }
        // i = 0 , j = n-1;
        // // while(i<j){
        // //     swap(a[i] , a[j]);
        // // }
    }
};