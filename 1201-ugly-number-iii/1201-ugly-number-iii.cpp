class Solution {
public:
    bool check(int n,long long a,long long b,long long c,long long curr){
        long long ab=lcm(a,b),ac=lcm(a,c),bc=lcm(b,c),abc=lcm(ab,c);
        long long cnt=curr/a + curr/b + curr/c - curr/ab - curr/bc -curr/ac + curr/abc;
        return cnt >= n;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low=1,high=2e9;
        while(low < high){
            long long mid=(low+high)/2;
            if(check(n,a,b,c,mid)) high=mid;
            else low=mid+1;
        }
        if(check(n,a,b,c,low)) return low;
        return high;
    }
};