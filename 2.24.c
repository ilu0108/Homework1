#include <stdio.h>

int main(){

    int a;//input
	int b;//calculated value
	
	scanf("%d",&a);
	b=a%2;
	if(b==0){
		printf("%d是偶數", a);
	}	
	else printf("%d是奇數", a);
	
    return 0;

}
