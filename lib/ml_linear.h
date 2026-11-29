/*
 *__________________________________________
 *	LinearRegression From Scratch 	    *
 *					    *
 *	BY bitcode0x	2026		    *
 *__________________________________________*
 */

#ifndef LIB_ML_LINEAR
#define LIB_ML_LINEAR
#include <stddef.h>

//structer of Data
typedef struct {
	double *x;
	double *y;
	size_t length;
}DataFrame;
typedef struct{
	double sum_x, sum_y,sum_sqr,sum_mult;
	float mean_x;
	float mean_y;
	double MSE,MAE,SSE;
}stats;
typedef struct{
	double slope,incp;
	double Ypred,X;
}linearRe;
int Statics(DataFrame df,stats *num);//calculate mean and sum of numbers
void Fit(DataFrame df,stats *num,linearRe *model);// fit slope a & intercept b
double Predict(linearRe *model); //Calculate Ypred = aX + b , mean x are input Y output
			   //predict new value

void Evalute(DataFrame df,linearRe *model,stats *num); //calculate MSE MAE SSE
#endif 
