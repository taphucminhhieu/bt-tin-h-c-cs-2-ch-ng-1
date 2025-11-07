#include<stdio.h>
int main () {
	int a,b;
	printf("nhap so nguyen: ");
	scanf("%d%d",&a,&b);
	
	if( a>0 && b>0){
		printf("2 so %d %d nguyen duong \n",a,b);
	}else{
		printf("2 so %d%d nguyen am \n",a,b);
	}
	
	if( a%2 ==0 ){
		printf(" so chan la %d \n",a);
	}else {
	    printf(" so le la : %d \n",a) ;	
	} 
	if( b%2 ==0 ){
		printf(" so chan la %d \n",b);
	}else {
	    printf(" so le la : %d \n",b) ;	
	}
	

return 0;
}
