#include "../lib/ml_linear.h"
#include <stdio.h>
int main(void){
	double X[] = {1, 2, 3};//hours student
	double Y[] = {3, 5, 7};//notes of student
	//declation 
	//printf("hours:");
	//scanf("%lf",&x);
	size_t length = sizeof(X)/sizeof(*X);
	df_data(X,Y,length);
	
	if(Statics() == -1)printf("ERROR Tey again,with same label & faetures");
	//function called
	printf("equation y= %.2lfx*%.2lf \n\nSSE=%.2lf\nMSE=%.2lf\nMAE=%.2lf",model->slope,model->incp,num->SSE,num->MSE,num->MAE);

}
