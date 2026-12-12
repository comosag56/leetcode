class Solution {
public:
    int singleNumber(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            int occ=0;
            for(int j =0; j<nums.size(); j++) {
                if (nums[i]==nums[j]){
                    occ++;
                }
            }
            if (occ==1){
                return nums[i];
            }
        }
        return 0;
    }
};