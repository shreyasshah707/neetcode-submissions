class Solution {
private:
    vector<int> cache;
public:
    int climbStairs(int n) {
        cache.assign(n,-1);
        return dfs(0, n);
    }
    int dfs(int i, int n){
        if(i==n) return 1;
        if(i>n) return 0;
        if(cache[i]!=-1) return cache[i];
        return cache[i]=dfs(i+1, n)+dfs(i+2, n);
    }
};
