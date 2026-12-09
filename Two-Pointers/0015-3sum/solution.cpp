class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int l;
        int r;
        vector<vector<int>> sol;

        for(int j = 0; j < nums.size(); j++){
            if (j > 0 && nums[j] == nums[j - 1]) {
                continue;
            }
            l = j+1;
            r = nums.size()-1;
            vector<int> vec;
            bool jaVisto = false;
            while(l < r){
                if(nums[l] + nums[r] + nums[j] == 0){
                    jaVisto = false;
                    vec = {nums[l], nums[r], nums[j]};
                    sol.push_back(vec);
                    l++;
                    r--;
                    while (l < r && nums[l] == nums[l - 1]) {
                        ++l;
                    }
                    while (l < r && nums[r] == nums[r + 1]) {
                        --r;
                    }
                }else if(nums[l] + nums[r] + nums[j] > 0){
                    r--;
                }else if(nums[l] + nums[r] + nums[j] < 0){
                    l++;
                }
            }
        }

        return sol;
    }
};
