#include <iostream>
#include <cmath>
#include <fstream>
#include <iomanip>
#include <climits>
#include <cstdio>
#include <filesystem>
#include "pa2Functions.h"
using namespace std ;

extern const int ENTRIES;
void initialize()   // this function contains the header of the program 
{

  cout<<"EC327: Introduction to Software Engineering" << endl ;
  cout<<"Fall 2015" << endl ;
  cout<< "Programming Assignment 2" << endl ;
    cout<< "Value of Entries is: " << ENTRIES << endl ;
 
}
 
bool checkCode(char code )  // this function checks if the command code entered by the user is right 
{

  if ( code == 'F' || code =='f' || code == 'B' || code =='b' || code =='R' || code == 'r' || code =='L' || code == 'l' || code =='N' || code =='n' || code == 'D' || code =='d' || code == 'I' || code =='i' || code == 'O' || code =='o' || code =='Q' || code == 'q' ) 
    {
      return true ;
    }

  return false ;

}
void writeDataToFile(const char* filename)  // it copies the files from the intermediate file "filesavior.txt " to filename entered by the user 
{

// The user chose the intermediate file itself, opening it for writing would empty it
error_code error ;
if ( filesystem::equivalent(filename , "filesavior.txt" , error) )
  return ;

ofstream output ;
output.open (filename) ;
if ( !output.is_open() )
{
  cout<<"Could not open "<< filename << ", the session is in filesavior.txt" << endl ;
  return ;
}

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
remove("filesavior.txt") ; // not needed anymore



}

void readDataFromFile(const char* filename)  // it reads the data from the file  and executed the data according to the program 
{
                                            // it has a copy od all the different possible cases as indicated by the program 
      ifstream input ;
      input.open(filename) ;
      if ( !input.is_open())
        cout<<"Could not open "<< filename << endl ;

      char letter ;

      double myarray[3] = { 0 , 0 , 0} ;




      // Testing the read itself, eof() never becomes true when the file is missing and repeats the last command
      while ( input>> letter )
      {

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

      // A number is missing or is not a number, do not run the command with the old values
      if ( input.fail())
        break ;


      if (checkCode(letter))
        {
        


      if ( letter == 'F' || letter == 'f')
        {
          
        cout<<"factorial("<<myarray[0]<<") "<<"= " << factorial(toInt(myarray[0]))<<endl ;


      }


    else if ( letter == 'B' || letter =='b')
      {
    
        cout<<"fibonacci("<<myarray[0]<<") "<<" = " << fibonacci(toInt(myarray[0]))<<endl ;


      }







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



    else if ( letter == 'D' || letter == 'd')
    {


      // Same answer as the other commands
      if ( myarray[0] > myarray[1] )
      {
        cout<<"No computation needed."<< endl ;
        continue ;
      }

      int number = 0 ;

    int i = 0 ; 
      cout<< myarray[0] << " " ; ;

      while (true)
      {

        number = findNextOddValue (toInt(myarray[0])) ;

        // Stop only when the next odd number reaches the last one, the old test skipped one odd number
        if ( number >= toInt(myarray[1]) )
        {
          if ( myarray[0] < myarray[1] )
            cout << myarray[1] ;
          cout << endl ;
          break ;
        }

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

// The files give doubles, a value too big for an int has no defined result when it is converted
int toInt(double value)
{
  if ( value >= INT_MAX )
    return INT_MAX ;
  if ( value <= INT_MIN )
    return INT_MIN ;
  return (int)value ;
}

double findNyanCatValue (double value )   // returns the nyancat value of a number 

{
  double result = (2*value ) + (( value * (pow(6 , value )))) ; // simple math 
  return result ;

				 } 

// long long because an int overflows from 13!. 20! is the largest one that fits, above it returns -1.
long long factorial(int value )  // returns the factorial of a number 
    {
      if ( value > 20 )
      {
        cerr << "factorial(" << value << ") does not fit in 64 bits" << endl ;
        return -1 ;
      }
      long long result = 1 ;
      int i = 1 ;

      while ( i <= value ) 
	{
	  result = result * i ;   // result = result * i  and increments i after each iteration until i = value entered as a paremeter 
	  i++;
	} 
      return result ;
    }

// long long because an int overflows from index 47. 92 is the last index that fits, above it returns -1.
long long fibonacci(int index )   // returns the fibonacci number at the index entered as a parameter 

{
  // With index 0 the array has one slot and array[1] would be written outside of it
  if ( index <= 0 )
    return 0 ;
  if ( index > 92 )
  {
    cerr << "fibonacci(" << index << ") does not fit in 64 bits" << endl ;
    return -1 ;
  }
  const int size = index + 1 ;
  long long array[size] ;  // creates an array of size = index + 1
 array[0] = 0 ;      // initialize the first two values of the array with 0 and 1 . 
 array[1] = 1 ;

 for ( int i = 2 ; i< size ; i++ )
   array[i]=  array[i-1] + array[i-2]  ;  // store in the following array element the sum of the 2 preceding array elements 

 return array[index] ;  // returns the array[index] ;
}
 

double findSqrtValue(double value)  // returns the square root of a value
{
  return (sqrt(value)) ;

}


double naturalLog(double value)  // returns the natural log of a value 
 
{
  return (log(value)) ;

}



int findNextOddValue(int value)  // returns the odd number higher and closer to the value entered 

{

  int result = 0 ; 

  if ( value > INT_MAX - 2 ) // no odd number above it fits in an int
    return INT_MAX ;

  if ( (value % 2 ) == 0)  // check if the value is even or not  and assign result in function 
    result = value + 1 ; 
  else
    result = value + 2 ;

  return result ;

}











