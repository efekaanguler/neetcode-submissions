class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size()-1;

        while(!isalnum(s[right])) right--;
        while(!isalnum(s[left])) left++;

        while(right > left) {
            if (tolower(s[left]) != tolower(s[right])) return false;
            right--;
            left++;
            while(!isalnum(s[right])) right--;
            while(!isalnum(s[left])) left++;
        }

        return true;
    }
};
