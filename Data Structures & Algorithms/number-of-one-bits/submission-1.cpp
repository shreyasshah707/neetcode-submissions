class Solution {
public:
    int hammingWeight(uint32_t n) {
        if(n==0){
            return 0;
        }
        int i=0,ones=1;
        while(n!=1){
            if(n%2==1){
                ones++;
            }
            n=n/2;
            i++;
        }
        return ones;
    }
};
