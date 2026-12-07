class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string result = "";
        int k1 = 0;
        while(k1<word1.length() && k1<word2.length())
        {
            result += word1[k1];
            result += word2[k1];
            k1++;
        }
        return result + word1.substr(k1) + word2.substr(k1);

    }
};