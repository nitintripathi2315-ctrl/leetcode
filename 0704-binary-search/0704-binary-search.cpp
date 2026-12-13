class Solution {
public:
    int search(vector<int>& a, int target) {
        int n = a.size();
        int left = 0 , right = n-1;
        while(left <=right){
            long long mid =left+ (right -  left)/2;
            if(target == a[mid]){
                return mid;
                left = mid + 1;
                right = mid - 1;
            }
            else if(a[mid] < target){
                left = mid + 1;
                
            }
            else{
                right = mid - 1;
                
            }
        }return -1;
    }
};