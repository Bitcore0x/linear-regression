#include "../lib/ml_linear.h"

double Predict(linearRe *model){
	model -> Ypred = model -> slope *(model -> X)+model -> incp;
	
	return model-> Ypred;
}

void Evalute(stats num,linearRe *model,DataFrame df){
	//errror Calculaed
	double error = 0.0;
	num.MAE = 0.0;
	num.SSE = 0.0;
	for (size_t i =0 ; i< df.length;i++){
		model -> X = *(df.x+i);
		error = Predict(model) - *(df.y+i);
		num.SSE += error * error;
		if (error< 0 )
			num.MAE += -(error);
		else
			num.MAE += error;
	}
	num.MSE = (num.SSE)/df.length; 
}

