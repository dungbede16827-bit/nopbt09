#include <stdio.h>
void Bubblesort(int arr[],int size) {
	for(int i=0;i<size-1;i++) {
		for(int j=0 ; j<size-1-i;j++) {
			if(arr[j]>arr[j+1]){
				int temp=arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
	}
		printf("day so sau khi sap xep la : \n ");
		for(int i=0;i<size;i++){
		printf(" %d ",arr[i]);
}
 }
 void Linesearch(int arr[] ,int search, int size ) {
 	int flag = -1;
 	for(int i=0; i < size ;i++) {
 		if(arr[i] == search ){
 			flag = i;
 			break;
		 }
	 }
	 if(flag !=1) {
	 	printf ("phan tu can tim o vi tri %d \n ",flag);
	 } else {
	 	printf ("khong tim thay");
	 }
 }
 
 int main () {
 	
 	int arr[]={5,1,4,2,8};
	int size= 5;
	Bubblesort(arr,size);
 	int search = 8;
 	Linesearch(arr,search,size);
 	
 	
 	
 	return 0;
 }
