class Solution {
public:

    double func(double x, long long n){
        if(n==0) return 1;  //this is the base casee



        double temp=func(x, n/2);
        if(n%2==0){            //if even    -------[  x^n = x^(n/2) Ã x^(n/2)    ]--------------
            return temp*temp;
        }

        //if odd         -------[  x^n = x Ã x^(n/2) Ã x^(n/2)    ]--------------

        return x*temp*temp;
    }
    double myPow(double x, int n) {
        long long m=llabs((long long)n);
        double res = func(x, m);

        if(n<0){   //this is incase of negative
            return 1/res;
        }
        else{
            return res;
        }
    }
};