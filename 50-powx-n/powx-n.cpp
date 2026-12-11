class Solution {
public:
    double myPow(double x, int n) {
        long long  m=n;
        if(m<0)m=-m;
        double res = 1;
        while(m>0){
            if(m%2==0){
              x=x*x;
             m=m/2;
            }
            else {
                res= res*x;
                m=m-1;
            }

        }
        if(x==0){
            return 0.00000;
        }
        if(n==0){
            return 1.00000;
        }
        else if(n>0){
        return res;
        }
        else return 1/res;
        
    }
};