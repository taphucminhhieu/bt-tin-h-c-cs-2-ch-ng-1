#include<stdio.h>
int main () {
	int x,y;
	printf("nhap so: ");
	scanf("%d%d",&x,&y);
	
	int sum;
	int subtraction;
	int multiplication;
	int division;
	int love;
	
	sum= x + y;
	subtraction= x - y;
	multiplication= x * y;
	division= x /y;
	love= x % y;
	
	printf("phep cong:%d \n",sum);
	printf("phep tru:%d \n",subtraction);
	printf("phep nhan:%d \n",multiplication);
	printf("phep chia:%d \n",division);
	printf("thuong:%d \n",love);
	
	if( x> y){
		printf("x lon hon y");
	}else if (x = y) {
		printf("x bang y");
	}else if (x <y){
		printf("x nho hon y");
	}

return 0;
}
