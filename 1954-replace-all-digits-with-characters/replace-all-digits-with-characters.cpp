class Solution {
public:
    char shift(char x, int c){
        return (x-'a'+c )+'a';
    }
    string replaceDigits(string s) {
        for(int i=0;i<s.size();i+=2){
            s[i+1]=shift(s[i],s[i+1]-'0');
        }

        return s;
    }
};