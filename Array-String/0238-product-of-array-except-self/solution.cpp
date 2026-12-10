class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> resp(nums.size());
        int prod = 1;

        for(int i = 0; i < nums.size(); i ++){
            resp[i] = prod;
            prod *= nums[i];
        }
        prod = 1;
        for(int j = nums.size()-1; j >= 0; j--){
            resp[j] *= prod;
            prod *= nums[j];
        }
        return resp;
    }
};
