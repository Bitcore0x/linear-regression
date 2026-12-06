#include "../lib/ml_linear.h"
#include <stdio.h>
int main(void){
	double X[] = {1, 2, 3};//hours student
	double Y[] = {3, 5, 7};//notes of student
	//declation 
	double x;
	//printf("hours:");
	//scanf("%lf",&x);
	stats my_stats = {0};
    	linearRe my_model = {0};

   	num = &my_stats;
    	model = &my_model;

    	size_t length = sizeof(X) / sizeof(*X);
   	df_data(X, Y, length);

    	if (Statics() == -1) {
       	 printf("ERROR: Try again with valid labels & features\n");
       	 return 1;
    	}
	printf("hour of student:");
	scanf("%lf",&x);
	Fit();
	double result =Predict(x);
    	Evalute();	
	printf("input:%.2lf out:%.2lf \nequation y= %.2lfx*%.2lf \n\nSSE=%.2lf\nMSE=%.2lf\nMAE=%.2lf",x,result,model->slope,model->incp,num->SSE,num->MSE,num->MAE);

}
