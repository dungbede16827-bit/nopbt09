#include <stdio.h>
void sol( int a[] , int b[] , int n) {
	for(int i = 0 ; i< n ; i++){
		for (int j = i ; j< n ;j++) {
			if(a[j]==a[i])  b[i]++;
		}
	}
}
void xuat (int a[] , int b[] , int n ) {
	int max = 1;
	for (int i =0 ; i < n ; i++) {
		if (b[i] > max ) max = b[i];
	}
	for(int i = 0 ; i< n ; i++) {
		if(b[i] == max)
		printf ("\n phan tu co gia tri xuat hien nhieu nhat %d xuat hien %d lan ",a[i],b[i]);
	}
}

int main () {
	int a[100]={1,2,3,4,4,4,6,5,8,9},b[100]={0};
	int n=10;
	
	sol( a, b , n);
	xuat(a,b , n);
	
	return 0;
}
