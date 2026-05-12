// #include <stdio.h>

// int main()
// {
//     int i,n;
//     printf("Print all even numbers :");
//     scanf("%d",&n);
//     printf("Natural numbers from %d to 1: \n;n");
//     for(i=n;i>=1;i--)
//     {
//         printf("%d\n",i);

//     }
//     return 0;
// }                




// #include <stdio.h>

// int main()
// {
//     int i, n;
//     printf("Print all even numbers till: ");
//     scanf("%d", &n);
//     printf("Even numbers from 1 to %d are:\n", n);

//     for(i = 1; i <= n; i++)
//     {
//         if(i % 2 == 0)
//         {
//             printf("%d\n", i);
//         }
//     }
//     return 0;
// }





// #include <stdio.h>

// int main()
// {
//     int i;

//     for(i = 0; i <= 255; i++)
//     {
//         printf("ASCII value of character %c = %d\n", i, i);
//     }

//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int num, last;
//     printf("Enter number : ");
//     scanf("%d", &num);
//     last = num % 10;
//     printf("The last : %d\n", last);
//     while(num >= 10)
//     {
//         num = num / 10;
//     }
//     printf("The first : %d\n", num);
//     return 0;
// }


// Hollow pyramid print

// #include <stdio.h>

// int main() {
//     int n = 5;

//     for(int i = 1; i <= n; i++) {
//         for(int j = 1; j <= 2*n-1; j++)
//             if(j == n-i+1 || j == n+i-1 || i == n)
//                 printf("*");
//             else
//                 printf(" ");
//         printf("\n");
//     }
// }

// Inverted hollow pyramid 
// #include <stdio.h>

// int main() {
//     int n = 5;

//     for(int i = n; i >= 1; i--) {
//         for(int j = 1; j<=2*n-1; j++)
//             if(i == n || j == n-i+1 || j == n + i-1)
//                 printf("*");
//             else
//                 printf(" ");
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n = 3;

//     for(int i = 1; i <= n; i++) {
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int n = 3;

//     for(int i = n; i >= 1; i--) {
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int n = 4;

//     for(int i = 1; i <= n; i++) {

//         // Spaces
//         for(int j = 1; j <= n - i; j++) {
//             printf(" ");
//         }

//         // Stars
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }

//         printf("\n");
//     }

//     return 0;
// }




// #include <stdio.h>

// int main() {
//     int n = 4;

//     for(int i = n; i >= 1; i--) {

//         // Spaces
//         for(int j = 1; j <= n - i; j++) {
//             printf(" ");
//         }

//         // Stars
//         for(int j = 1; j <= i; j++) {
//             printf("*");
//         }

//         printf("\n");
//     }

//     return 0;
// }




// #include <stdio.h>

// int findmax(int a[],int no);
// int main(){
//     int i,ar[5];
//     for(i=0; i<5 ; i++){
//         printf("Enter %d: ",i+1);
//         scanf("%d",&ar[i]);

//     }
//     printf("Max number is %d\n", findmax(ar,5));
//     return 0;

// }

// int findmax(int a[] , int no) {
//     int i;
//     int max = a[0];

//     for(i=1;i<no; i++) {
//         if(max<a[i])
//         max = a[i];

//     }
// }



// #include <stdio.h>

// int main() {
//     int n, i;
    
//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     int even = 0, odd = 0, positive = 0, negative = 0;

//     for(i = 0; i < n; i++) {

//         if(arr[i] % 2 == 0)
//             even++;
//         else
//             odd++;

//         if(arr[i] > 0)
//             positive++;
//         else if(arr[i] < 0)
//             negative++;
//     }

//     printf("\nEven numbers: %d", even);
//     printf("\nOdd numbers: %d", odd);
//     printf("\nPositive numbers: %d", positive);
//     printf("\nNegative numbers: %d", negative);

//     return 0;
// }






