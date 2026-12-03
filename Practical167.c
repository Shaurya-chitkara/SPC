/* Frequency of Each Element
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

- First line: an integer N.
- Second line: N space-separated integers.

Output Format

- One line per distinct element: the element and its frequency, separated by a space.

Constraints

- 1 ≤ N ≤ 100
- -10^4 ≤ element ≤ 10^4

Sample Input

7
4 2 4 5 2 4 9

Sample Output

4 3
2 2
5 1
9 1
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int m[n],frq[n];
    for(int i=0;i<n;i++){
        scanf("%d",&m[i]);
    }
    for(int i=0;i<n;i++){
        int item=m[i];
        int count=1;
        if(frq[i]==1){
            continue;
        }
        frq[i]=1;
        for(int j=i+1;j<n;j++){
            if(item==m[j]){
                count++;
                frq[j]=1;
                frq[i]=count;
            }
        }
        printf("%d %d\n",m[i],frq[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
