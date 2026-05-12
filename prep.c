// # include<stdio.h>
// int main(){

//     int number =25;
//     char star ='*';
//     int age =22;
//     float pi = 3.14;
//     return 0;
// }


// # include<stdio.h>
// int main(){
//     printf("kuch bhi\n Mohit");
    
        

//     return 0;
// }



// # include<stdio.h>
// int main(){
//     float pi =3.3;
    
    // int number =3/3;
    // char star ='*';
    // int age =22;
    // printf("age is %d\n",age);
    // printf("mark are %f",pi);
    // printf("saas is %c",star);

    

//     return 0;
// }




#include <stdio.h>

union value {
    int i;
    char c;
};

int main() {
    union value v;

    v.i = 'a';     
    v.c = 100;     

    printf("Value of i: %d\n", v.i);
    printf("Value of c: %c\n", v.c);

    return 0;
} 