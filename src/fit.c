#include "../lib/ml_linear.h"
//include my libary 
//statics function to calucted frmula statics
//dataframe fill
stats *num =NULL;
linearRe *model =NULL;
DataFrame df ;
void df_data(double *X,double *Y,size_t len){
	df =(DataFrame){	
		.x = X,
		.y= Y,
		.length =len
	};// strcut of df 
}
int Statics(){
	if(df.x == NULL || df.y == NULL || df.length == 0|| num == NULL)return -1;
	num -> sum_x =  0.0;
	num -> sum_y = 0.0;
	num -> sum_mult =0.0;
	num -> sum_sqr = 0.0;
	for( size_t i =0;i<df.length;i++){
		num -> sum_x += *(df.x+i); //i setup by setup loop  to equal  length-1 
		num -> sum_y += *(df.y+i);//sum_x and sum _y are = sum+1 setup
		num -> sum_mult += *(df.x+i) * *(df.y+i);
		num -> sum_sqr += *(df.x+i) * *(df.x+i); //sigma(x power 2 are sigma(x*x))
	}
	num -> mean_x = (num -> sum_x)/df.length; // forumal sigma(x)/n n are how much on elemenet on taht array 
	num -> mean_y = (num -> sum_y)/df.length;
	return 0;
}

void Fit(){
	if (Statics() == -1 || model == NULL) return; 
	//based on a = (n sigma(xy))-sigma(x)*sigma(y)/(n*sigma(x power 2) - (sigma(x))power 2
	model->slope =
		    ((df.length * num->sum_mult) -(num->sum_x * num->sum_y))
		        /
		        ((df.length * num->sum_sqr) -(num->sum_x * num->sum_x));
	// b = Y bar - a X bar Y and X bar are mean() 
	model -> incp = num -> mean_y -(num -> mean_x * model -> slope);
}
