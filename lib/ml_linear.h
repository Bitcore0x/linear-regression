/*
 *__________________________________________
 *	LinearRegression From Scratch 	    *
 *					    *
 *	BY bitcode0x	2026		    *
 *__________________________________________*
 */

#ifndef LIB_ML_LINEAR
#define LIB_ML_LINEAR
#include "stddef.h"
//structer of Data
typedef struct {
	double *x;
	double *y;
	size_t length;
}DataFrame;
typedef struct{
	double sum_x, sum_y,sum_sqr,sum_mult;
	double mean_x;
	double mean_y;
	double MSE,MAE,SSE;
}stats;
typedef struct{
	double slope,incp;
	double Ypred,X;
}linearRe;
extern linearRe *model;
extern stats *num;
extern DataFrame df;
// make dataframe
void df_data(double *X,double *Y,size_t len);
int Statics();//calculate mean and sum of numbers
void Fit();// fit slope a & intercept b
double Predict(double x); //Calculate Ypred = aX + b , mean x are input Y output
			   //predict new value

void Evalute(); //calculate MSE MAE SSE
#endif 
