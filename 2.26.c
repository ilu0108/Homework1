 #include <stdio.h>
int main(){
	int a, b; //input
	
	printf("輸入兩個數字判斷第一個數字是不是第二個數字的倍數\n");
	scanf("%d %d",&a,&b);
	
	if(a%b==0) printf("%d是%d的倍數",a,b);
	else printf("%d不是%d的倍數",a,b);   
    return 0;

}
