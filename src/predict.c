#include "../lib/ml_linear.h"

float Predict(linearRe *model){
	model -> Ypred = model -> slope *(model -> X)+model -> incp;
	
	return model;
}
