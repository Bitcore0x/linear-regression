#include "../lib/ml_linear.h"
#include <stdio.h>
#define size 3
void main(){
	float x[size] ={8,9,0};//feature input
	float y[size] ={8,8,2};//label ouput

	DataFrame df = {
	.x= x;
	.y= y;
	.length = size;
	}
	stats num;
	if(stats(df,&num) == -1)printf("ERROR Tey again,with same label & faetures");


}
