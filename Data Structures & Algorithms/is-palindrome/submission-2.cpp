#include<cctype>
class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.length()-1;
        while(left<=right)
        {
            while (left < right && !std::isalnum(s[left]))
                left++;
            while (left < right && !std::isalnum(s[right]))
                right--;
            if (tolower(s[left])!=tolower(s[right]))
            {
                cout<<s[left]<<"-"<<s[right]<<endl;
                std::cout<<left<<'-'<<right<<endl;
                return false;
            }
            left ++;
            right --;
        }
        return true;
    }
};
