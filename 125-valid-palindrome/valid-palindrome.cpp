class Solution {
public:
    bool isPalindrome(string s) {
        string temp,tempr;
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                tempr.push_back(tolower(s[i]));
            }
        }
        temp=tempr;
        reverse(tempr.begin(),tempr.end());
        if(tempr==temp) return true;
        return false;
    }
};