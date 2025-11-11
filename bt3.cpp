#include <stdio.h>
	int reverseNumbers(long long n){
		int last;
		int reNum = n % 10;
		n/=10;
		while(n>0) {
		last =	n%10;
			n/=10;
			reNum = reNum * 10 + last;
		}
		
		return reNum;
		}
		
	

int main () {
	int n = 1234;
	reverseNumbers(n);
	printf("%d\n",reverseNumbers(n));
	return 0;
}
