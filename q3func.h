// List all the functions prototypes 


#ifndef Q3FUNC_H
#define Q3FUNC_H


// Writes N random numbers between 0 and M, returns 1 or 0
int DataToFile ( const char  *filename ,int N ,int M);

// Fills myArray and size from the file, returns 1 or 0
int DataFromFile( const char *filename , int myArray[] , int &size ) ;


#endif 
