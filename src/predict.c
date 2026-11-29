#include "../lib/ml_linear.h"

double Predict(linearRe *model){
	model -> Ypred = model -> slope *(model -> X)+model -> incp;
	
	return model-> Ypred;
}
