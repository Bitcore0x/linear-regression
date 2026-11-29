#include "../lib/ml_linear.h"
#include <stdio.h>
#define size 6
int main(void){
	double X[] = {0, 50, 100, 150, 200, 250};
	double Y[] = {1001, 871, 747, 620, 490, 366};
	DataFrame df = {
		.x= X,
		.y= Y,
		.length = size
	};
	stats num;
	linearRe model;
	if(Statics(df,&num) == -1)printf("ERROR Tey again,with same label & faetures");
	Fit(df,&num,&model);
	model.X = 300;
	printf("%.2lf ",Predict(&model));
	
}
