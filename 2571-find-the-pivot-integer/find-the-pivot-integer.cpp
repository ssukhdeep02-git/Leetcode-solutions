class Solution {
public:
    int pivotInteger(int n) {
        
        //if there exists a x, then it is the perfect square of the total sum till n
        //total sum = n(n+1)/2;

        int total = 0;
        total = (n * (n+1))/2;

        int x = sqrt(total);

        if(x*x == total) return x; 
        
        return -1;
    }
};