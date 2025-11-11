#include <stdio.h>
 int sum(int a, int b ) {
 	int hieu = a - b ;
 	
 	int result = a*b;
 	
 	printf("hieu cua phep tinh la : %d ",hieu);
 	printf("tich cua phep tinh la : %d ",result);
 }
int main () {

	int a= 9 , b = 8;
	sum(a,b);
	
	return 0;
}
