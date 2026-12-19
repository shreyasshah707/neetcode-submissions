class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> ones;
        ones.push_back(0);
        for(int i=1; i<=n; i++){
            ones.push_back(1);
        }
        for(int i=1; i<=n; i++){
            int j=1;
            int k=i;
            while(k!=1){
                if(k%2==1){
                    ones[i]++;
                }
                k=k/2;
                j++;
            }
        }
        return ones;
    }
};
