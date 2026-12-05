#include <stdio.h>

union test {

int x;
int y;// initialize required variables
};

// write your code here
int main()
{
	union test t;
	printf("x: ");
scanf("%d", &t.x);//accept user input for x and assign it to the union variable x 
	
	
	printf("After making x = %d:\nx= %d y= %d\n",t.x, t.x, t.y);
	printf("y: ");
scanf("%d",&t.y);//accept user input for y and assign it to the union variable y

