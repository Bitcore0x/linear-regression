#include "ml_linear.h"
//include my libary 
//statics function to calucted frmula statics
int Statics(DataFrame df,stats*num){
	if(df.x == NULL || df.y == NULL || df.length == 0|| num == NULL)return -1;
	num -> sum_x =  0.0;
	num -> sum_y = 0.0;
	for( size_t i =0;i<df.length;i++){
		num -> sum_x += *(df.x+i); //i setup by setup loop  to equal  length-1 
		num -> sum_y += *(df.y+i);//sum_x and sum _y are = sum+1 setup
	}
	num -> mean_x = (num -> sum_x)/df.length; // forumal sigma(x)/n n are how much on elemenet on taht array 
	num -> mean_y = (num -> sum_y)/df.length;
	return 0;
}

int Fit(
