#include "../lib/ml_linear.h"
#include <stdio.h>
#define size 3
int main(void){
	double X[] = {1, 2, 3};
	double Y[] = {3, 5, 7};
	DataFrame df = {
		.x= X,
		.y= Y,
		.length = size
	};
	stats num;
	linearRe model;
	if(Statics(df,&num) == -1)printf("ERROR Tey again,with same label & faetures");
	Fit(df,&num,&model);
	Evalute(df,&model,&num);
	printf("%2lf",num.SSE);	
}
