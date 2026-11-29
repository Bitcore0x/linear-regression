#include "linear.h"
//calculate mean and sum
int Statics(DataFrame df){
	df.length = sizeof(df.x)/sizeof(float);
	df.length1 = sizeof(df.y)/sizeof(float);
	sts num{0.0f,0.0f,0.0f,0.0f};
	if((df.length != df.length1) || df.x = NULL || df.y == NULL)return -1;
	for (int = 0;i<df.length;i++){
		num.sum_x += df.x;
		num.sum_y += df.y;
	}
	num.mean_x = (num.sum_x)/df.length;
	num.mean_y = (num.sum_y)/df.length;
	return num;
}

