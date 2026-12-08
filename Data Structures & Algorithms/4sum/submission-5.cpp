class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> result;
        if (nums.size() < 4)
            return result;
        sort(nums.begin(), nums.end());
        for(int i=0; i<nums.size()-3; i++)
        {
            if (i > 0 && nums[i] == nums[i - 1])
                continue;
            long long threeSum = target - nums[i];
            for(int j=i+1; j<nums.size()-2; j++)
            {
                if (j > i + 1 && nums[j] == nums[j - 1])
                    continue;
                long long twoSum = threeSum - nums[j];
                long long left = j+1;
                int right = nums.size()-1;

                while (left<right)
                {
                    long long tmp = nums[left] + nums[right];
                    if (tmp == twoSum)
                    {
                        result.push_back({nums[i], nums[j], nums[left], nums[right]});
                        left ++;
                        right--;

                        while (left < right && nums[left] == nums[left - 1])
                            left++;

                        while (left < right && nums[right] == nums[right + 1])
                            right--;
                    }
                    else if (tmp < twoSum)
                    {
                        left ++;
                    } 
                    else
                    {
                        right--;
                    }

                }
            }
        }
        return result;
    }
};