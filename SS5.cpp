class Solution {
  public:
    bool isValid(int p,int n){
        int c = 0;
        int fac = 5;
        while(fac <= p){
            c += p/fac;
            fac *= 5;
        }
        return (c >= n);
    }
    int findNum(int n) {
        // code here
        if(n == 1){
            return 5;
        }
            int l = 0, h = 5 * n;
            while(l < h){
                int mid = (l + h)/2;
                if(isValid(mid,n)){
                    h = mid;
                }
                else{
                    l = mid + 1;
                }
            }
            return l;
        
    }
};
