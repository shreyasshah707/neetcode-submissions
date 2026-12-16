class KthLargest {
private:
    int k;
    vector<int> nums;
public:
    KthLargest(int k, vector<int>& nums) {
        this->k=k;
        this->nums=nums;
    }
    int add(int val) {
        nums.push_back(val);
        for(int i=0; i<nums.size(); i++){
            for(int j=i+1; j<nums.size(); j++){
                if(nums[i]<nums[j]){
                    swap(nums[i], nums[j]);
                }
            }
        }  
        return {nums[k-1]};
    }   
};
