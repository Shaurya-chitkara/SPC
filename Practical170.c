/* Remove Duplicates from a Sorted Array
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

- First line: an integer N.
- Second line: N space-separated integers in non-decreasing order.

Output Format

- First line: the number of unique elements K.
- Second line: the K unique elements separated by single spaces.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

7
1 1 2 2 2 3 4

Sample Output

4
1 2 3 4
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,l=10000000,p=0;
    scanf("%d",&n);
    int m[n];
    for(int i=0;i<n;i++){
        scanf("%d",&m[i]);
    }
     for(int i=0;i<n;i++){
        if(m[i]!=l){
            p++;
            l=m[i];
        }
     }
    printf("%d\n",p);
    l=100000000;
    for(int i=0;i<n;i++){
        if(m[i]!=l){
            printf("%d ",m[i]);
            l=m[i];
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
