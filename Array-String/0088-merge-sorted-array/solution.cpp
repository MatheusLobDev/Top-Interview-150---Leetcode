class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int sobra;
        vector<int> referencia;
        int pt1 = 0;
        int pt2 = 0;
        if(nums2.size() == 0){
            return;
        }
        if(nums1.size() == 0){
            nums1 = nums2;
            return;
        }
        while(pt1 < m || pt2 < n){
            if(pt2 == n || (pt1 < m) && nums1[pt1] <= nums2[pt2]){
                referencia.push_back(nums1[pt1]);
                pt1++;
            }else{
                referencia.push_back(nums2[pt2]);
                pt2++;
            }
        }
        nums1 = referencia;
    }
};
