#include "ml_linear.h"
#include "stdio.h"
//calculate mean and sum
int Statics(DataFrame df,stats *num){
	num->sum_x =0.0;
	num -> sum_y =0.0;
	if((df.length ==0) || df.x == NULL || df.y == NULL)return -1;
	for (size_t i= 0;i<df.length;i++){
		num -> sum_x += *(df.x+i);
		num -> sum_y += *(df.y+i);
	}
	num -> mean_x = (num->sum_x)/df.length;
	num -> mean_y = (num->sum_y)/df.length;
	return 0;
}
int main(){
	float x[]= {4,8,2};
	float y[] ={7,8,2};
	DataFrame df ={
		.x = x,
		.y =y,
		.length = 3
	};
	stats num;
	if(Statics(df,&num)!=0){printf("hel");
	}
	printf("%f",num.sum_x);
}
