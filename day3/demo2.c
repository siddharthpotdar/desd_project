#include<stdio.h>
/*
extern int num;
int main()
{

		num =4;
	printf("num =%d",num);








}
int num;*/
int main()
{
	int num=4;
	double num2=50.25;
	float f1=4.25;
	char ch1='a';
    printf("size of integer is %d\n",sizeof(int));

    printf("size of double is %d\n",sizeof(double));
    printf("size of float is %d\n",sizeof(float));
    printf("size of char is %d\n",sizeof(char));
    printf("size of num is %d\n",sizeof(num));

    printf("size of double num2 is %d\n",sizeof(num2));
    printf("size of float f1 is %d\n",sizeof(f1));
    printf("size of ch1 %d\n",sizeof(ch1));
    
	printf("size of 4 is %d\n",sizeof(4));

    printf("size of double num2 is %d\n",sizeof(50.25));
    printf("size of float f1 is %d\n",sizeof(4.25));
    printf("size of char ch1 %d\n",sizeof('a'));
return 0;
}



