// Functions behind the menu of Q1.cpp: checking the command, running a file of commands and the math.
#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>
#include "pa2Functions.h"
using namespace std ;

// The value (10) is defined in Q1.cpp
extern const int ENTRIES;
// Called once at the start of main
void initialize()   // this function contains the header of the program 
{

  cout<<"EC327: Introduction to Software Engineering" << endl ;
  cout<<"Fall 2015" << endl ;
  cout<< "Programming Assignment 2" << endl ;
    cout<< "Value of Entries is: " << ENTRIES << endl ;
 
}
 
// Returns true for F B R L N I O Q in both cases. D is missing, so the odd number command is always refused.
bool checkCode(char code )  // this function checks if the command code entered by the user is right 
{

  if ( code == 'F' || code =='f' || code == 'B' || code =='b' || code =='R' || code == 'r' || code =='L' || code == 'l' || code =='N' || code =='n' || code == 'I' || code =='i' || code == 'O' || code =='o' || code =='Q' || code == 'q' ) 
    {
      return true ;
    }

  return false ;

}
// Copies one character at a time, the last argument typed after O is the filename
void writeDataToFile(const char* filename)  // it copies the files from the intermediate file "filesavior.txt " to filename entered by the user 
{

ofstream output ;
output.open (filename) ;

ifstream input ;
input.open("filesavior.txt") ;

char ch = input.get() ;
while (!input.eof())
{
  output.put(ch) ;
  ch = input.get() ;
}

input.close() ;
output.close() ;



}

// filename has one command per line, a letter followed by its numbers, for example "R 1 9 2"
void readDataFromFile(const char* filename)  // it reads the data from the file  and executed the data according to the program 
{
                                            // it has a copy od all the different possible cases as indicated by the program 
      ifstream input ;
      // Not checking if the file was opened. With a wrong name eof() never becomes true and the loop runs forever.
      input.open(filename) ;

      char letter ;

      // value, or first / last / delta
      double myarray[3] = { 0 , 0 , 0} ;




      // eof() only turns true after a failed read, so the last command runs twice when the file ends with a newline
      while ( !(input.eof()))
      {

      input>> letter ;

      // Reading as many numbers as the command needs
      if ( letter == 'F' || letter == 'f')
      input>> myarray[0] ;

    else if ( letter == 'B' || letter == 'b')
      input>> myarray[0]  ;


    else if ( letter == 'R' || letter == 'r')
      input>> myarray[0] >> myarray[1] >> myarray[2] ;

    else if ( letter == 'L' || letter == 'l')
      input>> myarray[0] >> myarray[1] >> myarray[2] ;

    else if ( letter == 'N' || letter == 'n')
      input>> myarray[0] >> myarray[1] >> myarray[2] ;

    else if ( letter == 'D' || letter == 'd')
      input>> myarray[0] >> myarray[1] ;


      if (checkCode(letter))
        {
        


      if ( letter == 'F' || letter == 'f')
        {
          
        cout<<"factorial("<<myarray[0]<<") "<<"= " << factorial((int)myarray[0])<<endl ;


      }


    else if ( letter == 'B' || letter =='b')
      {
    
        cout<<"fibonacci"<<myarray[0]<<") "<<" = " << fibonacci((int)myarray[0])<<endl ;


      }







    // Table from first to last by steps of delta, at most ENTRIES lines
    else  if ( letter == 'R' || letter == 'r')
      {
       

        if ( myarray[2] <= 0 || (myarray[0] > myarray[1]))
        {
    cout<<"No computation needed."<< endl ;

      }
        else
        {
          int i = 0 ;
          while (true)
          {
            if ( (myarray[0]+ (myarray[2]*i)) >= myarray[1])
            {

               
              cout<<fixed << setprecision(4) << "Square root of "<< myarray[1] << " = " << (findSqrtValue(myarray[1]))<< endl ;
              break ;

            }

            cout<<fixed << setprecision(4) << "Square root of "<< myarray[0] + (myarray[2]*i) << " = " << (findSqrtValue(myarray[0] + (myarray[2]*i)))<< endl ;
            i++ ;

            if ( i == ENTRIES)
              break;

          }
        }
     }

  







    else  if ( letter == 'L' || letter == 'l')
      {
        
        if ( myarray[2] <= 0 || (myarray[0] > myarray[1]))
        {
    cout<<"No computation needed."<< endl ;
      }
        else
        {
          int i = 0 ;
          while (true)
          {
            if ( (myarray[0]+ (myarray[2]*i)) >= myarray[1])
            {

              cout<<fixed << setprecision(4) << "Natural log of "<< myarray[1] << " = " << (naturalLog(myarray[1]))<< endl ;
              
              break ;
            }

            cout<<fixed << setprecision(4) << "Natural log of "<< myarray[0] + (myarray[2]*i) << " = " << (naturalLog(myarray[0] + (myarray[2]*i)))<< endl ;
            
            i++ ;

            if ( i == ENTRIES)
              break;

          }
        }
    }





else  if ( letter == 'N' || letter == 'n')
      {
       
        if ( myarray[2] <= 0 || myarray[0] > myarray[1])
        {
    cout<<"No computation needed."<< endl ;
      }
        else  
        {
          int i = 0 ;
          while (true)
          {
            if ( (myarray[0]+ (myarray[2]*i)) >= myarray[1])
            {

              cout<<fixed << setprecision(4) << "NyanCat value of "<< myarray[1] << " = " << (findNyanCatValue(myarray[1]))<< endl ;

              break ;
            }

            cout<<fixed << setprecision(4) << "Nyancat value of "<< myarray[0] + (myarray[2]*i) << " = " << (findNyanCatValue(myarray[0] + (myarray[2]*i)))<< endl ;
            i++ ;

            if ( i == ENTRIES )
              break;

          }
        }
    }



    // Never reached because checkCode does not accept D
    else if ( letter == 'D' || letter == 'd')
    {


      int number = 0 ;

    int i = 0 ; 
      cout<< myarray[0] << " " ; ;

      while (true)
      {

        number = findNextOddValue ((int)myarray[0]) ;

        // Close to the end: prints the last number instead of number, so the odd number just before the end is skipped
        if ( ( (number + 1) == (int)myarray[1] ) || ((number + 2) == (int)myarray[1] ) )
        {
          cout << myarray[1] << endl ;
          break ;
        }

            cout << number << " ";
            // Printed a second time
            cout << number << " ";

           myarray[0] = number ;

         i++ ;

         if ( i == ENTRIES)
          break ;
     }

 }


 }

    }


    }

double findNyanCatValue (double value )   // returns the nyancat value of a number 

{
  // 2*x + x * 6^x
  double result = (2*value ) + (( value * (pow(6 , value )))) ; // simple math 
  return result ;

				 } 

// The result fits in an int up to 12, above that it overflows and the answer is wrong
int factorial(int value )  // returns the factorial of a number 
    {
      int result = 1 ;
      int i = 1 ;

      while ( i <= value ) 
	{
	  result = result * i ;   // result = result * i  and increments i after each iteration until i = value entered as a paremeter 
	  i++;
	} 
      return result ;
    }

// Stores all the values up to index, O(index) in time and memory. The result fits in an int up to 46.
int fibonacci(int index )   // returns the fibonacci number at the index entered as a parameter 

{
  const int size = index + 1 ;
  // The array lives on the stack. With index = 0 it has one slot and the array[1] line below writes outside of it.
  int array[size] ;  // creates an array of size = index + 1
 array[0] = 0 ;      // initialize the first two values of the array with 0 and 1 . 
 array[1] = 1 ;

 for ( int i = 2 ; i< size ; i++ )
   array[i]=  array[i-1] + array[i-2]  ;  // store in the following array element the sum of the 2 preceding array elements 

 return array[index] ;  // returns the array[index] ;
}
 

// Returns nan for a negative value
double findSqrtValue(double value)  // returns the square root of a value
{
  return (sqrt(value)) ;

}


// Returns -inf for 0 and nan for a negative value
double naturalLog(double value)  // returns the natural log of a value 
 
{
  return (log(value)) ;

}



int findNextOddValue(int value)  // returns the odd number higher and closer to the value entered 

{

  int result = 0 ; 

  if ( (value % 2 ) == 0)  // check if the value is even or not  and assign result in function 
    result = value + 1 ; 
  else
    result = value + 2 ;

  return result ;

}











