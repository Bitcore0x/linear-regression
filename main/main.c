#include "../lib/ml_linear.h"
#include <stdio.h>
#define size 6
int main(void){
	double X[] = {1, 2, 3, 4, 5, 6};
	double Y[] = {8, 11, 13, 16, 18, 22};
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
	printf("%.2lf ",num.SSE);
	
}
