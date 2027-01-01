class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cseries = 0;
        int count = 0;
        for(int i = 0 ; i < nums.size() ; i ++){
            if(nums[i] == 1){
                count++;
                cseries = max(cseries , count);
            }
            else {
                
                count = 0 ;
            }
        }
        return cseries;
    }
};