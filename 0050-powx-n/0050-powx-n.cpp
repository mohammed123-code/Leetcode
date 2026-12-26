class Solution {
public:
    double func(double x, long long n){
        if(n==0) return 1;
        double temp=func(x, n/2);
        if(n%2==0){
            return temp*temp;
        }
        return x*temp*temp;
    }
    double myPow(double x, int n) {
        long long m=llabs((long long)n);
        double res=func(x, m);



        if(n<0){
            return 1/res;
        }
        return res;
    }
};