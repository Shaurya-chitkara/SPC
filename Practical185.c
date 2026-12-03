/* Sum of Digits and Digital Root
Problem Statement

Write two recursive functions.long long sumOfDigits(long long n) returns the sum of the digits of n. long long digitalRoot(long long n) keeps summing the digits until a single digit is left, using sumOfDigits(). No loops are allowed in either function.

Input Format: A single non-negative integer n.

Output Format: Two integers separated by a space: the sum of digits and the digital root.

Constraints: 0 ≤ n ≤ 10¹⁸

Sample Input

9875

Sample Output

29 2

Explanation: 9+8+7+5 = 29, then 2+9 = 11, then 1+1 = 2.
*/

#include <stdio.h>
long long int sumOfDigits(long long int n){
    if(n>0){
        return n%10+sumOfDigits(n/10);
    }
    else{
        return 0;
    }
}
long long int digitalRoot(long long int n){
    if(n<10){
        return n;
    }
    else{
        return digitalRoot(sumOfDigits(n));
    }
}
int main()
{
    long long int n;
    scanf("%ld",&n);
    printf("%ld ",sumOfDigits(n));
    printf("%ld",digitalRoot(n));
    return 0;
}
