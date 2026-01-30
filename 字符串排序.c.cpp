#include <stdio.h>

void swap(char** q1,char** q2){
		char* temp=*q1;
		*q1=*q2;
		*q2=temp;
}

int compare(char* s1,char* s2){
	while(*s1&&*s2&&*s1==*s2){
		s1++;
		s2++;
	}
	return *s1-*s2; 
}
void sort(char** q1,char** q2,char** q3){
	if(compare(*q1,*q2)) swap(q1,q2);
	if(compare(*q1,*q3)) swap(q1,q3);
	if(compare(*q2,*q3)) swap(q2,q3);
}

int main()
{
	int t;
	scanf("%d",&t);
	char s1[11],s2[11],s3[11];
	
	while(t--){
		scanf("%s %s %s",s1,s2,s3);
		char* arr1=s1;
		char* arr2=s2;
		char* arr3=s3;
		sort(&arr1,&arr2,&arr3);
		printf("%s %s %s\n",arr1,arr2,arr3);
	}
	return 0;
 }
