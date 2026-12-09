//week14-3.cpp¾Ç math 4
//leet code976.largest perimeter triangle
class Solution {
public:
    int largestPerimeter(vector<int>& nums) {
       sort(nums.begin(), nums.end());
       int N=nums.size();
       for(int i=N-1;i>=2;i--){
        if (nums[i] < nums[i-1]+nums[i-2]){
            return nums[i] + nums[i-1] + nums[i-2];
        }
       }
       return 0;
    }
}
