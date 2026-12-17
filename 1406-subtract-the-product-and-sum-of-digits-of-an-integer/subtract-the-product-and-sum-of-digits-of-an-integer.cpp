class Solution {
public:
    int subtractProductAndSum(int n) {
        int Sum =0;
        int Product =  1;
        while (n != 0){
        int digit = n%10;
        Sum = Sum + digit;
        Product = Product * digit;
        n= n/10;

    }
        return Product - Sum;
    }
};