#include<stdio.h>
int main() {
    int age=18;
    char star='*';
    float pie=31.4

    return 0;
}
//VARIABLES case sensitive hote 
//first char ya to alphabet hoga ya underscore 
//variable ke nam mein comma ya space nhi use hota only underscore use hota hai  
//variables mutable hote hai change ho skte hai 
//CONSTANT vo hote hai jo change nhi hote  
//3 types ke constants hote hai 
//1. integer constants(1,2,3,0,-1,-2)
//2. real constants(1.0,3.14,2.4)
//3. charecter constants('#','*','a','A')[always in single quotes]
//KEYWORDS (these are the word with special meaning)
//32 keywords hote hai c mein     
//COMMENTS
//FOR SINGLE LINR COMMENT://
//FOR MULTI LINE COMMENT:/*  
   //                     */
// For a new line use /n
#include <stdio.h>
void increment(){
    int a = 5;
    int b = 5;
    int prefix =+a;
    printf("Print increment: %d\n",prefix);
    int postfix =b++;
    printf("Postfix increment: %d",postfix);
}
int main()
{
    increment();

    return 0;
