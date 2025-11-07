#include<stdio.h>
#include<math.h>
int main () {
	float x;
	printf("nhap so thuc: ");
	scanf("%f",&x);
	
	float can_bac_hai;
	float luy_thua_bac_3;
	
	can_bac_hai=sqrt (x);
	luy_thua_bac_3 =pow (x,3);
	printf("can bac 2 cua x: %.2f \n",can_bac_hai);
	printf("luy thua bac 3 cua x : %.0f \n",luy_thua_bac_3);

return 0;
}
