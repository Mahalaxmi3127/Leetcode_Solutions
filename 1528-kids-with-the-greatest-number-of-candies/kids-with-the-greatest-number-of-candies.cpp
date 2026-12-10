class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& c, int extraC) {
        int n=c.size();
        int mx=c[0];
        for (int i=1;i<n;i++) {
            if (c[i]>mx) {
                mx=c[i];
            }
        }
        vector<bool> res;
        for (int i=0;i<n;i++) {
            res.push_back(c[i]+extraC >= mx);
        }
        return res;
    }
};