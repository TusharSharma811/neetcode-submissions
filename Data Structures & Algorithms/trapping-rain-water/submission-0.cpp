class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size() ;
        int leftmax = height[0] ; 
        int rightmax = height[n-1] ;
        int ans = 0 ;
        int left = 1 ;
        int right = n-2 ;
        while(left <= right){
           if(rightmax <= leftmax){
            ans += max(0 , rightmax - height[right]) ;
            rightmax = max(rightmax , height[right]) ;
            right-- ;
           }
           else{
            ans += max(0, leftmax - height[left]) ;
            leftmax = max(leftmax , height[left]) ;
            left++ ;
           }
        }
        return ans ;
    }
};
