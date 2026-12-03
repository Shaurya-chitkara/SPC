/* Clockwise Spiral Number Matrix
Problem Statement

A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

1. Start from the top-left position with the number 1.
2. Move from left to right along the topmost available row.
3. Move downward along the rightmost available column.
4. Move from right to left along the bottommost available row.
5. Move upward along the leftmost available column.
6. Continue filling the remaining inner layers until all positions are occupied.

Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format

A single positive integer N.

Output Format

Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints

1 ≤ N ≤ 20
*/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int top=0,bottom=n-1,left=0,right=n-1,num=1;
    while(top<=bottom && left<=right){
        for(int col=left;col<=right;col++){
            arr[top][col]=num++;
        }
        top++;
        for(int row=top;row<=bottom;row++){
            arr[row][right]=num++;
        }
        right--;
        if(top<=bottom){
            for(int col=right;col>=left;col--){
                arr[bottom][col]=num++;
            }
            bottom--;
        }
        if(left<=right){
            for(int row=bottom;row>=top;row--){
                arr[row][left]=num++;
            }
            left++;
        }
    }
    for(int row=0;row<n;row++){
        for(int col=0;col<n;col++){
            printf("%d",arr[row][col]);
            if(col<n-1){
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
