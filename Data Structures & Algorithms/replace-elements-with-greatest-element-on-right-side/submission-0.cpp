class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for(int i=0; i<arr.size(); i++){
            int rightMax=-1;
            for(int j=i+1; j<arr.size(); j++){
                rightMax=max(rightMax, arr[j]);
            }
            arr[i]=rightMax;
        }
        return arr;
    }
};