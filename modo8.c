#include <stdio.h>
int main(){
	int number = 12345;
	int result = 0;                         // bien luu so dao nguoc
	int digit;                              // bien tam luu tung chu so
	
	while (number > 0){                     // cau lenh vong lap voi dieu kien number > 0
		digit = number % 10;
		result = result * 10 + digit;
		number = number / 10;
	}
	
	printf("So dao nguoc : %d \n", result);
	
	return 0;
}
