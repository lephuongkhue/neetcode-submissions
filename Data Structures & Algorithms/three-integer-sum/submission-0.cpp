class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int right = nums.size() - 1;
        vector<vector<int>>result;
        for (int i=0; i<nums.size()-2; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            int left = i+1;
            right = nums.size()-1;
            int finding = 0-nums[i];
            while(left<right)
            {
                if (nums[left]+nums[right]<finding) left++;
                else if(nums[left]+nums[right]>finding) right--;
                else
                {
                    result.push_back({nums[left], nums[right], nums[i]});
                    left++;
                    right--;

                    while (left < right && nums[left] == nums[left - 1])                    left++;

                    while (left < right && nums[right] == nums[right + 1])
                        right--;
                }
            }


        }
        return result;
    }
};
