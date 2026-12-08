class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int replaceIdx = 1;
        int k=1;

        while(k<nums.size())
        {
            if(nums[k] != nums[replaceIdx-1])
            {
                nums[replaceIdx] = nums[k];
                replaceIdx ++;
            }
                k++;
        }
        return replaceIdx;
    }
};