#include<stdio.h>
int main(){
	int n, i;
	printf(" Nhap gia tri");
	scanf(" %d",&n);
	 if(n < 1 || n > 10) {
            printf("So phai trong khoang tu 1-10.\n"); 
        }
	for( i = 1; i<=10; i++){
	    printf(" %d * %d = %d\n", n, i, n * i);
	}
	return 0;
}
