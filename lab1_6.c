#include<stdio.h>
void main()
{
	int hour,minute,second;
	int sec,remaining_sec;
	
	printf("Enter seconds=");
	scanf("%d",&sec);
	
	
	hour = sec/3600;
	printf("Hour=%d",hour);
	
	second = sec%3600;
	//printf("\nsecond=%d",sec);
	
	
	minute = second/60;
	printf("\nMinute=%d",minute);
	
	remaining_sec = second%60;
	printf("\nRemaining_sec=%d",remaining_sec);
	
	
	printf("\n%d Hour, %d Minute, %d Second",hour,minute,remaining_sec);
}
