/* Online Coding Contest Qualification
A college is selecting students for the next round of a coding contest. Write a C program that reads:

- Problems solved: an integer from 0 to 5.
- Total completion time: a positive integer in minutes.
- Penalty count: a non-negative integer.

Apply the following rules:

Problems solved

Additional conditions

Result

5

Time ≤ 90 minutes and penalties = 0

Direct finalist

5

Any other valid time or penalty count

Qualified

4

Time ≤ 120 minutes and penalties ≤ 2

Qualified

4

Either condition fails

Waitlisted

3

Penalties = 0

Waitlisted

3

Penalties > 0

Not qualified

0–2

Any valid time and penalties

Not qualified

Print Invalid input if any value is outside its permitted range.

Sample input

Problems solved: 4

Completion time: 115

Penalties: 2

Expected output

Qualified

Boundary cases: Exactly 90 minutes, exactly 120 minutes, and exactly 2 penalties.c
*/

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int prob,time,pen;
    scanf("%d ",&prob);
    scanf("%d ",&time);
    scanf("%d ",&pen);
    switch(prob){
        case 5:
            if(time<=90 && pen==0){
                printf("Direct finalist");
            }
            else{
                printf("Qualified");
            }
            break;
        case 4:
            if(time<=120 && pen<=2){
                printf("Qualified");
            }
            else{
                printf("Waitlisted");
            }
            break;
            case 3:
            if(pen==0){
                printf("Waitlisted");
            }
            else{
                printf("Not qualified");
            }
            break;
            default:
                printf("Not qualified");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
