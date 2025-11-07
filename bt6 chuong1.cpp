#include<stdio.h>
int main() {

    int counter = 0;
    
    printf("Gia tri khoi tao cua counter: %d\n", counter); 
    
    ++counter; 
    printf("\nSau khi su dung ++counter (tien to), counter = %d\n", counter);

    printf("Trong lenh nay, counter++ (hau to) in ra: %d\n", counter++); 
    printf("Gia tri cua counter SAU lenh tren la: %d\n", counter);  

    --counter;
    printf("\nSau khi su dung --counter (tien to), counter = %d\n", counter); 

    printf("Trong lenh nay, counter-- (hau to) in ra: %d\n", counter--);
    printf("Gia tri cua counter SAU lenh tren la: %d\n", counter);  
    
    return 0;
}
