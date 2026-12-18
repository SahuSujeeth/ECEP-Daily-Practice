#include<stdio.h>
#include<time.h>
int main()
{
	time_t current_time;
	current_time = time(NULL);
	printf("%ld\n",current_time);
	struct tm *ptr = localtime(&current_time);
	printf("%d : %d : %d\n",ptr->tm_hour,ptr->tm_min,ptr->tm_sec);
	printf("%d - %d - %d\n",ptr->tm_mday,ptr->tm_mon,ptr->tm_year+1970);
	
	return 0;
}
