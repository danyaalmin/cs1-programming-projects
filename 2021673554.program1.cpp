
// Danya Almintakh
// CS 1337- 503 Becker
// Homework 1 Program 1.
// 3.1 Software:
// Machine: Microsoft Surface Pro 8
// Software: Windows 11 for x64-based Systems
// Compiler : Code::Blocks


#include <iostream>
#include <iomanip>
#include <math.h>
#include <time.h>

using namespace std;



// 3.1 Software
//Bubble sort function sorts an int array in ascending order
void bubbleSort(int array[], int size)
{

    int maxElement;
    int index;

    for (maxElement = size - 1; maxElement > 0; maxElement--)
    {
        for(index = 0; index < maxElement; index++)
        {
            if(array[index] > array[index +1])
            {
                    swap(array[index], array[index +1]);
            }
        }
    }


}


//********************************************************************
// The selectionSort function sorts an int array in ascending order. *
//********************************************************************
void selectionSort(int array[], int size)
{
	int minIndex, minValue;

	for (int start = 0; start < (size - 1); start++)
	{
		minIndex = start;
		minValue = array[start];
		for (int index = start + 1; index < size; index++)
		{
			if (array[index] < minValue)
			{
				minValue = array[index];
				minIndex = index;
			}
		}
		swap(array[minIndex], array[start]);
	}

}



//LINEAR SEARCH
int linearSearch(int arr[], int size, int value)
{
	int index = 0;      // Used as a subscript to search the array
	int position = -1;  // To record the position of search value
	bool found = false; // Flag to indicate if value was found



	while (index < size && !found)
	{
		if (arr[index] == value) // If the value is found
		{
			found = true; // Set the flag
			position = index; // Record the value's subscript
		}

		index++; // Go to the next element
	}

	return position; // Return the position, or -1


}


// BINARY SEARCH


int binarySearch(int array[], int size, int value)
{
	int first = 0,         // First array element
		last = size - 1,       // Last array element
		middle,                // Mid point of search
		position = -1;         // Position of search value
	bool found = false;    // Flag



	while (!found && first <= last)
	{

		middle = (first + last) / 2;     // Calculate mid point
		if (array[middle] == value)      // If value is found at mid
		{
			found = true;
			position = middle;
		}
		else if (array[middle] > value)  // If value is in lower half
			last = middle - 1;
		else
			first = middle + 1;           // If value is in upper half


	}


	return position;

}




//***************************************************
// The swap function swaps a and b in memory.       *
//***************************************************
void swap(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}



//3.31 Function showArray
void showArray(int array[], int size)
{
    int index = 0;
    for (int index = 0; index < size; index++)
    {

        int value = array[index];
        cout<< "Array" <<"["<< index << "]"<< "=" <<  value << "\n" ;

    }

}


//3.3.2 Function getTarget
int getTarget(int index[], int size)
{
    //int index = rand() % size;
    return index[rand() % size];

}


// 3.3.3 Function fill array , i think this function is not generating random numbers
void fillArray(int array1[], int size, bool array2[], int size1)
{
    int index1 = 0;
    int index2 = 0;
    int value = 0;

    for ( index1 = 0; index1 < size1; index1 ++ ) // index is a loop, loop initially starts at 1 in the array, then keeps going till n-1
    {
        array2[index1] = false;
    }

    index2 = 0;
    while(index2 < size)
    {
         value = rand() % size1;
        if( array2[value] == false)
        {
            array1[index2] =  value;
            array2[value] = true;
            index2++;
        }
    }
    return;
}
// The Boolean array helps the program find unique values, when the boolean is set to true then the values is already been used in the array so the loop goes again
// trying to find a unique values, so when the boolean array is false that means that value is unique and can be put in the array.


//3.3.4 Function testLinearSearch
void testLinearSearch(int array[], int length)

{
    double mili_sec1,milisec23;
    clock_t start = clock();
    for(int loop = 0; loop < 1000000; loop++)
    {
        int var = getTarget(array, length);
        linearSearch(array, length, var);

    }
        clock_t stop = clock();
        mili_sec1 = (stop - start)/double(CLOCKS_PER_SEC) ;
        milisec23 = mili_sec1 * 1000  ;
        cout<< "Test Linear Search" << endl;
        cout<< "Elapsed = " << milisec23 << " ms" << endl;
}
// The linear search needs to be called a million times so we can get a accurate and precise average on how long it would take to run the linear search because
// there is a million clock ticks per second.
// CLOCKS_PER_SEC should be casted to a double because clock returns the number spent on the program where there is a million clock ticks per seconds which is
// a large number, it should be used because it helps us store precise floating point values that are up to 15-16 digits.



//3.3.5 Function testBinarySearch
void testBinarySearch(int array[], int length)
{
    double mili_sec , milisec22 ;
    clock_t start = clock();
    for(int loop = 0; loop < 1000000; loop++)
    {
        int var = getTarget(array,length);
        binarySearch(array, length, var);


    }
        clock_t stop = clock();
        mili_sec = (stop - start)/double(CLOCKS_PER_SEC) ;
        milisec22 = mili_sec * 1000 ;
        cout<< "Test Binary Search" << endl;
        cout<< "Elapsed = " << milisec22 << " ms" << endl;

}
// The binary search needs to be called a million times so we can get a accurate and precise average on how long it would take to run the binary search because
// there is a million clock ticks per second.
// CLOCKS_PER_SEC should be casted to a double because clock returns the number spent on the program where there is a million clock ticks per seconds which is
// a large number, it should be used because it helps us store precise floating point values that are up to 15-16 digits.


//3.4 main function

int main()
{
    // array of 10 integers and its size
    int array3[10];
    int size3 = 10;
    // boolean of 10 integers and its size
    bool array_1[100];
    int boolsize1 = 100;
    // array of 1000 integers and its size
    int array2[1000];
    int arraysize2= 1000;
    // boolean of 10000 integers and its size
    bool boolarray_2[10000];
    int boolsize3 =10000;


  //  int variable(int linearSearch, int binarySearch);
   // int variable2(int getTarget());



    // name, couse and section number and program.
    cout << "Danya Almintakh" ;
    cout << "\nCS 1337-503";
    cout << "\nProgram 1";
    cout << "\n=======================";

    // random number generator
    srand(clock());

    //  3.4.2 demonstrate bubble sort
    cout << "\nBubble Sort\n";
    fillArray(array3,size3, array_1, boolsize1);
    cout << "Before\n" ;
    showArray(array3, size3);
    bubbleSort(array3,size3);
    cout<<"-----";
    cout << "\nAfter\n" ;
    showArray(array3,size3);
    cout<<"-----";
    cout << "\n########################\n";

    // 3.4.3 demonstrate selection sort
    cout << "\nSelection Sort\n";
    fillArray(array3,size3, array_1, boolsize1);
    cout << "Before\n" ;
    showArray(array3, size3);
    selectionSort(array3,size3);
    cout<<"-----";
    cout << "\nAfter\n" ;
    showArray(array3,size3);
    cout<<"-----";
    cout << "\n########################\n";

    int position1=0;

    // 3.4.4 demonstrate Linear sort
    cout << "\nLinear Search\n";
    fillArray(array3,size3, array_1, boolsize1);
    showArray(array3, size3);
    int target= getTarget(array3,10);
    position1 = linearSearch(array3,size3, target);
    cout<<"-----";
    cout << "\nTarget:" << target <<"   " << "Index:"<< position1;
    cout << "\n########################\n";

    int position=0;

    // 3.4.5 demonstrate Binary sort
    cout << "\nBinary Search\n";
    fillArray(array3,size3, array_1, boolsize1);
    selectionSort(array3,size3);
    showArray(array3, size3);
    target = getTarget(array3,10);
    position = binarySearch(array3,size3, target);
    cout<<"-----";
    cout << "\nTarget:" << target <<"   " << "Index:" << position;
    cout << "\n########################\n";



    // 3.4.6 Benchmark
    cout << "\nBenchmarks\n";
    fillArray(array2, arraysize2, boolarray_2, boolsize3);
    selectionSort(array2,arraysize2);
    testLinearSearch(array2, arraysize2);
    testBinarySearch(array2, arraysize2);
    cout << "########################";
    // The Linear search took longer than the Binary search to run.




}











