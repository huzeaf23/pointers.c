#include<stdio.h>
int main(){
	int number=10;
	int *ptr;
	ptr=&number;
	printf("value of number:%d\n",number);
	printf("adress of number:%p\n",&number);
	printf("value stored in ptr(adress):%d\n",ptr);
	printf("value pointer by ptr:%d\n",*ptr);
	return 0;
}
