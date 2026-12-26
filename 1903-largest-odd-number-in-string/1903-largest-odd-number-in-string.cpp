class Solution {
public:
    string largestOddNumber(string num) {
         int i = num.size()-1;
        while(i >= 0 && (num[i]-'0')%2 == 0) {
            i--;
        }
        if(i < 0) return "";
        int j = 0;
        while(j <= i && num[j] == '0') {
            j++;
        }
        return num.substr(j, i-j+1);
    }
};