/* Left Rotate an Array by K Positions
Write a C program that reads N integers into an array and an integer K, then prints the array after rotating it to the left by K positions. K may be larger than N.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.
- Third line: an integer K.

Output Format

- A single line with the rotated array, elements separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- 0 ≤ K ≤ 1000
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5
2

Sample Output

3 4 5 1 2

Explanation: After one left rotation: 2 3 4 5 1. After two: 3 4 5 1 2.
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,k;
    scanf("%d",&n);
    int m[n];
    for(int i=0;i<n;i++){
        scanf("%d",&m[i]);
    }
    scanf("%d",&k);
    k=k%n;
    int l[k];
    for(int i=0;i<k;i++){
        l[i]=m[i];
    }
    for(int i=k;i<n;i++){
        m[i-k]=m[i];
    }
    for(int i=0;i<k;i++){
        m[n-k+i]=l[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ",m[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
