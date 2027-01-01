// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        long long lo=0;
        long long hi=1LL*n+1;

        while(hi-lo>1){
            int mid=(int)((hi-lo)/2)+(int)lo;
            if(isBadVersion(mid)){
                hi=mid;
            }
            else{
                lo=mid;
            }
        }

        return hi;
    }
};