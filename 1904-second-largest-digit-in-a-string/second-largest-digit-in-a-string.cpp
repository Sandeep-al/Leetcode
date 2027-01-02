class Solution {
public:
    int secondHighest(string s) {
        vector<int>array;
        unordered_set<int>st;
        for(auto &it:s){
            st.insert(it-'0');
        }
        for(auto &it:st){
            int curr=it;
            if(curr>=0 && curr<=9){
                array.push_back(it);
            }
        }

        if(array.size()<2) return -1;
        sort(array.begin(),array.end());
        return array[array.size()-2];
    }
};