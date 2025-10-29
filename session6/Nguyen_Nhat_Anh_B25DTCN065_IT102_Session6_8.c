#include <stdio.h>

int main(){
	int number1, number2;
	printf("Nhap vao hai so nguyen bat ky: ");
	scanf("%d",&number1);
	scanf("%d",&number2);
	int major = (number1>number2) ? number1 : number2;
	int minor = (number1<number2) ? number1 : number2;
	int gcd;
	while (minor!=0){
		gcd = major%minor;
		major=minor;
		minor=gcd;
	}
	printf("BCNN cua hai so tren la: %d",number1*number2/major);
}
