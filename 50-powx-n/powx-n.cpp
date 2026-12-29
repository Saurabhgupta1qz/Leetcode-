class Solution {
public:
    double myPow(double x, int n) {
       long long N = n;
       if(N<0) N = -N;
       double ans = 1;
       while(N!=0){
        if(N%2==1){
            ans*=x;
            N = N-1;
        }
        else{
            x*=x;
            N = N/2;
        }
       }
       if(n<0) ans = double(1.0)/ans;
       return ans;

        //return pow(x,n);
    }
};