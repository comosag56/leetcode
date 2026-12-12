class Solution {
public:
    int singleNumber(vector<int>& nums) {
        for(int i = 0; i < nums.size(); i++){
            int x = nums[i];
            nums.erase(nums.begin() + i);
            auto it = find(nums.begin() , nums.end() , x);
            if(it== nums.end())
                return x;
            else{
                nums.erase(it);
                i--;
            }
        }
        return -1;
    }
};