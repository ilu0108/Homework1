#include <stdio.h>

int main() {
   int high=8; //high
   int i;
   for (i=0; i<=8; i++){
   		//長方形	
  		if(i==0||i==8){
		  	printf("*********");
		  }
		if(i>=1 && i<=7){
			printf("*       *");
		}
		
		printf("      ");
		
		//橢圓形
		if(i==0||i==8){
			printf("   ***   ");
		}
		if(i==1||i==7){
			printf(" *     * ");
		}
		if(i>=2 && i<= 6){
			printf("*       *");
		}
		
		printf("      ");
		
		//箭頭
		if(i==0){
			printf("  *  ");
		}
		if(i==1){
			printf(" *** ");
		}
		if(i==2){
			printf("*****");
		}
		if(i>=3 && i<=8){
			printf("  *  ");
		}
		
		printf("      ");
		
		//菱形
		if(i==0||i==8){
			printf("    *    ");
		}
		if(i==1 ||i==7){
			printf("   * *   ");
		}
		if(i==2||i==6){
			printf("  *   *  ");
		}
		if(i==3||i==5){
			printf(" *     * ");
		}
		if(i==4){
			printf("*       *");
		}
		printf("\n");
     }
    return 0;
}