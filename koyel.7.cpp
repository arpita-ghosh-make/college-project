//w.c.p to take a input as a array and display on the screen
#include<stdio.h>
int main(){
	int a[5],i;
	printf("enter a number:");
	for(i=0;i<5;i++){
	scanf("%d",&a[i]);
	}
	printf("5 numbers are:");
	for(i=0;i<5;i++){
		printf("%d",a[i]);
	}
	return 0;
}
