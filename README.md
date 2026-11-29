# **Linear Regression – Mathematical Explanation**
first thing make fit function 
calculate mean  and sum 
<img width="243" height="58" alt="image" src="https://github.com/user-attachments/assets/ea9b09f9-d25b-4ec5-8ea0-f6735ad8eb5b" />
solve slope and after solve b = y(mean) - a * (x(mean))
<img width="168" height="54" alt="image" src="https://github.com/user-attachments/assets/0f1655ea-09ef-4ef9-9d62-40d3c431f449" />
build prediction based by that solution{m,b}
it's Ypre=m(X)+b;
## **1. What is Linear Regression?**

Linear Regression is a supervised machine learning algorithm used to find the relationship between an input variable (X) and an output variable (Y).

The objective is to find a straight line that best fits the dataset and predicts new values.

Given a dataset:

<img width="452" height="59" alt="image" src="https://github.com/user-attachments/assets/1134fac9-3dc5-49af-8eab-0e59c3f338b8" />


Where:

- X: Input values.
- Y: Actual output values.
- n: Number of observations.
- Ŷ: Predicted output values.

## **2. Linear Regression Model**

The mathematical equation of simple linear regression is:

y_bar = mx +b

Where:

- m: Slope (coefficient).
- b: Intercept (constant).
- x: Input variable.
- ŷ: Predicted output.

For each observation:

<img width="235" height="43" alt="image" src="https://github.com/user-attachments/assets/c03df98a-bea6-4b0b-8d24-c05ab497c6ad" />



## **3. Prediction Error**

The prediction error represents the difference between the actual value and the predicted value.

<img width="225" height="59" alt="image" src="https://github.com/user-attachments/assets/4154fd78-9c1d-45f0-83ae-1f0e81cd4a7e" />


Substituting the linear model:

e = y - (m*x+b)

An error can be positive, negative, or zero.

## **4. SSE (Sum of Squared Errors)**

SSE calculates the sum of all squared prediction errors.

<img width="187" height="67" alt="image" src="https://github.com/user-attachments/assets/1644d930-1def-48b1-84f6-f000a024bb39" />


## **5. MSE (Mean Squared Error)**

MSE calculates the average of squared prediction errors.

<img width="312" height="71" alt="image" src="https://github.com/user-attachments/assets/3a7fd3ce-37f0-414c-948a-d2e0e4dff8f8" />



## **6. MAE (Mean Absolute Error)**

MAE calculates the average absolute difference between actual and predicted values.

<img width="206" height="69" alt="image" src="https://github.com/user-attachments/assets/28300342-53e4-44f8-b522-a62141cce15d" />
