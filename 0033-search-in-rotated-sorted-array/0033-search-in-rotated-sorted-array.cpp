class Solution {
public:
    int search(vector<int>& a, int target) {
        int n = a.size();
        int left = 0 , right = n-1;
        while(left <= right){
            int mid = left + (right - left)/2;
            if(a[mid] == target){
                return mid;
            }
            if(a[left] <= a[mid]){
                if(a[left] <= target && target <= a[mid]){
                    right = mid - 1;
                } 
                else {
                    left = mid + 1;
                }
            }
                else{
                    if(a[mid] <= target && target <= a[right]){
                        left = mid + 1;
                    }
                    else{
                        right = mid - 1;
                    }
                }
            
        }return -1;
    }
};