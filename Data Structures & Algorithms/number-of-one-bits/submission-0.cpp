class Solution {
public:
    int hammingWeight(uint32_t n) {
        if(n==0){
            return 0;
        }
        vector<int> binary;
        binary.push_back(1);
        int i=0;
        while(n!=1){
            binary.push_back(n%2);
            n=n/2;
            i++;
        }
        int ones=0;
        for(int i=0; i<binary.size(); i++){
            if(binary[i]==1){
                ones++;
            }
        }
        return ones;
    }
};
