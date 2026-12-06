#include "../lib/ml_linear.h"
//file scope
double Predict(double NI){//variable NI to calculated
	model -> X = NI;
	model -> Ypred = model -> slope *(model -> X)+model -> incp;
	
	return model-> Ypred;
}

void Evalute(){
	//errror Calculaed
	double error ;
	num ->MAE = 0.0;
	num ->SSE = 0.0;
	for (size_t i =0 ; i< df.length;i++){
		double pre = model -> slope * df.x[i] +model -> incp;
		error = df.y[i]-pre;
		num->SSE += error * error;
		if (error< 0 )
			num->MAE += -(error);
		else
			num->MAE += error;
	}
	num -> MAE /= df.length;
	num->MSE = (num->SSE)/df.length; 
}

