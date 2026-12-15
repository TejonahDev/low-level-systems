#include <stdio.h>
#include <stdlib.h>


int main(void){
    char num[32];
    //propmt user for number
    printf("input number: \n");

    //avoid buffer overflow reads up to sizeof(num)-1 chars
    fgets(num, sizeof(num),stdin);

 //pointer to the end of user input 
    char* endptr;

//converts text to a number 
    long convertToLong =  strtol(num , &endptr, 10 ); 


   printf("User text is following number: %li\n" , convertToLong);
}


