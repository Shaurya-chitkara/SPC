/* Palindrome Number Using while Loop
Read a non-negative integer n. Using a while loop, reverse its digits, count how many digits it has, and check whether n is a palindrome (reads the same forwards and backwards).

Input Format:

A single non-negative integer n.

Output Format:

Print three lines:

Reverse = <reversed number>

Digits = <count>

<Palindrome or Not Palindrome>

Constraints:

0 <= n <= 10^9

Sample Input:

12321

Sample Output:

Reverse = 12321

Digits = 5

Palindrome

Explanation:

The loop takes digits from the end one at a time: 1, 2, 3, 2, 1, building the reverse 12321. There are 5 digits, and the reverse equals the original, so it is a palindrome.
*/

#include <stdio.h>

int main()
{
    long long int n,temp,rev=0;
    int digits=0;
    scanf("%lld",&n);
    temp=n;
    if(temp==0){
        digits=1;
    }
    while(temp>0){
        rev=rev*10+(temp%10);
        temp=temp/10;
        digits++;
    }
    printf("Reverse = %lld\n",rev);
    printf("Digits = %d\n",digits);
    if(rev==n){
        printf("Palindrome\n");
    }
    else{
        printf("Not Palindrome\n");
    }
    return 0;
}
