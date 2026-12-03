class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int i = 0;
        int j = 1;
        if(nums[i] >= target){
            return 1;
        }

        if(nums.size() == 1){
            if(nums[i] >= target){
                return 1;
            }else{
                return 0;
            }
        }
        int len = 1000000001;
        int sum = nums[i]+nums[j];
        while(j<=nums.size()-1){
            if(sum >= target){
                len = min(len,j-i+1);
                sum -= nums[i];
                i++;
            }else if(sum < target){
                j++;
                if(j <= nums.size()-1){
                    sum += nums[j];
                }
            }
        }
        if(len != 1000000001){
            return len;
        }else{
            return 0;
        };
    } 
};
