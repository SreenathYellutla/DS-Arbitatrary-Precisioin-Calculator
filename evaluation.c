#include "apc.h"
int evaluation(int argc,char *argv[]){
    //argument count will be exact four
    if(argc!=4){
        return FAILURE;
    }
    // Check oprend 1 contain '+' or '-'.
    int i=0;
    if(!(isdigit(argv[1][i]))){
        if(!(argv[1][i]=='-' ||argv[1][i]=='+')){
            return FAILURE;
        }
        else{
            // Check oprend 1 contain only '+' or '-'.
            if(argv[1][1]=='\0')return FAILURE;
        }
        i=1;
    }
  
    // Check oprend 1 contain digits after '+' or '-'.
    while(argv[1][i]!='\0'){
        if(!isdigit(argv[1][i])){
            return FAILURE;
        }
        i++;
    }
    // Check oprend 2 contain single character or not 
    if(argv[2][1]!='\0')return FAILURE;

    // Check oprend 2 contain valid character or not 
    if(!(argv[2][0]=='+'||argv[2][0]=='-'||argv[2][0]=='/'||argv[2][0]=='x')){
        return FAILURE;
    }

    // Check oprend 2 contain '+' or '-'.
    i=0;
    if(!(isdigit(argv[3][i]))){
        if(!(argv[3][i]=='-'||argv[3][i]=='+')){
            return FAILURE;
        }
        else{
            // Check oprend 1 contain only '+' or '-'.
            if(argv[3][1]=='\0')return FAILURE;
        }
        i=1;
    }
   
    // Check oprend 2 contain digits after '+' or '-'.
    while(argv[3][i]!='\0'){
        if(!isdigit(argv[3][i])){
            return FAILURE;
        }
        i++;
    }

    return SUCCESS;
}