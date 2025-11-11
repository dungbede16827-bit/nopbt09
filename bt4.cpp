#include <stdio.h>
	SumArr(int arr,int n) {
		int sum = 0;
		for(int i =0 ;i<n;i++) {
			sum += arr[i] ;
			
		}
		
		printf("tong cua mang la : %d ",sum);
	}




int main () {
	
	int arr[10] ={1,2,3,4,5,6,7,8,9,10};
	int n = 10
	SumArr(arr,n);
	
	return 0;
}
