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
		printf("day so sau khi sap xep la :");
		for(int i=0;i<size;i++){
		printf(" %d ",arr[i]);
}
 }
 
 int main () {
 	
 	int arr[]={5,1,4,2,8};
	int size= 5;
	Bubblesort(arr,size);
 	
 	
 	
 	
 	return 0;
 }
