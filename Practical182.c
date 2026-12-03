/* Armstrong Numbers in a Range
Problem Statement:

Write a function int isArmstrong(int n) that returns 1 if n is an Armstrong number and 0 otherwise. An Armstrong number equals the sum of its digits, each raised to the power of the number of digits. Using this function, print all Armstrong numbers between a and b, including a and b.

Input Format:

Two integers a and b separated by a space.

Output Format:

All Armstrong numbers in the range, separated by spaces. If there are none, print -1.

Constraints: 1 ≤ a ≤ b ≤ 10⁵

Sample Input:

100 500

Sample Output:

153 370 371 407

Explanation:

153 has 3 digits, and 1³ + 5³ + 3³ = 1 + 125 + 27 = 153, so it is an Armstrong number. The same check gives 370, 371 and 407. No other number between 100 and 500 passes.
*/

#include <stdio.h>
int isArmstrong(int n){
    int p=n,i=0,sum=0;
    while(p>0){
        p=p/10;
        i++;
    }
    p=n;
    while(p>0){
        int d=p%10;
        p=p/10;
        sum=sum+pow(d,i);
    }
    return sum;
}
int main()
{
    int a,b;
    scanf("%d %d",&a,&b);
    for(int i=a;i<=b;i++){
        if(isArmstrong(i)==i){
            printf("%d ",i);
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
