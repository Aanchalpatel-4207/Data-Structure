#include<stdio.h>
void main()
{
	int year,week,day;
	int days,remaining_days;
	
	printf("Enter days=");
	scanf("%d",&days);
	
	
	year = days/365;
	printf("Year=%d",year);
	
	day = days%365;
	//printf("\nDay=%d",day);
	
	
	week = day/7;
	printf("\nWeek=%d",week);
	
	remaining_days = day%7;
	printf("\nRemaining_days=%d",remaining_days);
	
	
	printf("\n%d Year, %d Week, %d days",year,week,remaining_days);
}
