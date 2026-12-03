/* Reverse an Array In Place
Write a C program that reads N integers into an array, reverses the array in place (without using a second array), and prints the reversed array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- A single line with the N elements of the reversed array, separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

5
1 2 3 4 5

Sample Output

5 4 3 2 1
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int m[n],l[n];
    for(int i=0;i<n;i++){
        scanf("%d",&m[i]);
    }
    for(int i=0;i<n;i++){
        l[n-1-i]=m[i];
    }
    for(int i=0;i<n;i++){
        m[i]=l[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ",m[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
