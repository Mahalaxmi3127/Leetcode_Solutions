class Solution {
public:
    int mirrorDistance(int n) {
        int r=0;
        for (int x=n;x>0;x/=10) {
            r=r*10+(x%10);
        }
        int d=n-r;
        return d < 0 ? -d : d;
    }
};