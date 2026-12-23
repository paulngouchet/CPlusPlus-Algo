
// .h file , it simply lists all the function prototypes of Pa2Functions.cpp .


#ifndef PA2FUNCTIONS_H
#define PA2FUNCTIONS_H


// Header text
void initialize();

// true if the letter is a known command
bool checkCode(char);

// Copies filesavior.txt to the given file
void writeDataToFile(const char*);

// Runs the commands of the given file
void readDataFromFile(const char*);

// 2*x + x * 6^x
double findNyanCatValue (double) ;

// Correct from 0 to 12
int factorial(int) ;

// Correct from 1 to 46
int fibonacci(int) ;

double findSqrtValue(double) ;

double naturalLog(double) ;

// Next odd number strictly above the value
int findNextOddValue(int) ;

#endif 


