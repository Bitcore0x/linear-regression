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
	float *x;
	float *y;
	size_t length;
}DataFrame;
typedef struct{
	float sum_x;
	float sum_y;
	float mean_x;
	float mean_y;
}stats;
int Statics(DataFrame df,stats *num);//calculate mean and sum of numbers
int Fit(DataFrame df,stats *num);// fit slope a & intercept b
int Predict(DataFrame df); //Calculate Ypred = aX + b , mean x are input Y output
			   //predict new value

int Evaluate(DataFrame df); //calculate MSE MAE SSE */
#endif 
