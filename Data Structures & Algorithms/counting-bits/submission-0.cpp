class Solution {
public:
    vector<int> countBits(int n) {
        std::vector<int> res(n+1);

        for (int i {}; i <= n; i++){
            int ans = 0;
            int n = i;
            while(n){
                ans += n & 1;
                n = n >> 1;
            }
            res[i] = ans;
            ans = 0;
        }

        return res;

    }
};
