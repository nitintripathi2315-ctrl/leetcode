class Solution {
public:
    int searchInsert(vector<int>& a, int target) {
        int n = a.size();
        int left = 0 , right = n-1;
        while(left <=right){
            int mid = (left + right)/2;
            if(a[mid] == target){
                return mid;
            }
            // else if(target < a[0] || target == a[0]){
            //     return 0;
            // }
            // else if(target > a[n-1]){
            //     return n;
            // }
            // else if(target < a[mid] ){
            //     return mid;
            // }
            
            else if(a[mid] < target){
                left = mid + 1;
            }
            else{
                right = mid - 1;
            }
        }return left;
    }
};