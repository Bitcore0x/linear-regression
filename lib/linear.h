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
	int *x;
	int *y;
	size_t length;
}DataFrame;

int Statics(DataFrame df); //calculate mean and sum of numbers
int Fit(DataFrame df);// fit slope a & intercept b
int Predict(DataFrame df); //Calculate Ypred = aX + b , mean x are input Y output
			   //predict new value

int Evaluate(DataFrame df); //calculate MSE MAE SSE 
