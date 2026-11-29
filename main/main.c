#include "../lib/ml_linear.h"
#include <stdio.h>

int main(void){
	double X[] = {1, 2, 3};//hours student
	double Y[] = {3, 5, 7};//notes of student
	//declation 
	DataFrame df = {
		.x= X,
		.y= Y,
		.length = sizeof(X)/sizeof(X[0])
	};
	//called structer
	stats statis;
	linearRe model;
	if(Statics(df,&statis) == -1)printf("ERROR Tey again,with same label & faetures");
	//function called
	Fit(df,&statis,&model);
	model.X = 4;
	double result = Predict(&model);
	Evalute(df,&model,&statis);

	printf("if x =%.2lf y=%.2lf \nequation y= %.2lfx*%.2lf \n\nSSE=%.2lf\nMSE=%.2lf\nMAE=%.2lf",model.X,result,model.slope,model.incp,statis.SSE,statis.MSE,statis.MAE);

}
