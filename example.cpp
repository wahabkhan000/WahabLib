#include "WahabLib.h"
using namespace CustomLib;
Int main()
{
    Int age = 20;
    Int age2 = 30;
    Float marks = 12.34;
    Double percentage = 78.234;
    Bool flag = true;
    Char *String = new Char[12]{"Abdul Wahab"};
    Char character = 'A';

    Cout << isLesser(age, age2);

    Cout << age << " " << marks << " " << percentage << " " << String << " " << character << " ";

    IntArray arr1(10,12);
    Int i{};
    for(Int &x:arr1){
        x = x + ++i;
    }

    Cout<<"\n";

    for(Int x:arr1){
        Cout<<x<<" ";
    }
    Cout<<"\n";

    D_InsertionSort(arr1.begin(),10);
    
    for(Int x:arr1){
        Cout<<x<<" ";
    }
    Cout<<"\n";

    Int arr[10]{11, 2, 4, 76, 45, 123, 435, 765, 7, 564};


    D_InsertionSort(arr, 10);

    for (Int i{}; i < 10; i++)
    {
        Cout << arr[i] << " ";
    }
    Cout<<"\n";

    A_InsertionSort(arr, 10);

    for (Int i{}; i < 10; i++)
    {
        Cout << arr[i] << " ";
    }
}
