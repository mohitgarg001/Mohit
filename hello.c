// #include <stdio.h>

// int main() {
//     printf("Hello World\n");
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int sum=0;
//     int current =1;
//     int last;
//     printf("Enter the last number:");

//     scanf("%d",&last);
//     while(current<=last)
//     {
//         sum+=current;
//         current++;
//     }
//     printf("Sum of all numbers till %d is %d",last,sum);
//     return 0;

// }

// #include <stdio.h>
// int main()
// {
//     int base , power , product=1 , current=1;
//     printf("Enter the base number:");
//     scanf("%d",&base);
//     printf("Enter the power value:");
//     scanf("%d",&power);

//     while(current<=power){
//     product*=base;
//     current++;
//     }
//     printf("%d power is %d : %d",base , power ,product);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int x,n,fact=1;
//     printf("Enter:");
//     scanf("%d",&n);
//     for(int i =1;i<=n;i++){
//         fact=fact*i;

//     }
//     printf("factorial=%d",fact);
//     return 0;
// }

// #include <stdio.h>
// int main()
// {
//     int k = 1;
//     for(int i = 1 ;i<=4;i++){
//         for (int j = 1; j<=i;j++){
//             printf("%d",k);
//         }
//     }

//     return 0;

// }

// #include <stdio.h>
// int main(){
//     int n;
//     printf("Enter no. of rows: ");
//     scanf("%d",&n);

// }

// #include <stdio.h>

// int main()
// {
//     int i, j, rows = 5;
//     char ch;

//     for (i = 1; i <= rows; i++)
//     {
//         ch = 'A';
//         for (j = 1; j <= i; j++)
//         {
//             printf("%c", ch);
//             ch++;
//         }

//         printf("\n");
//     }
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int k = 1;
//     int i = 1;

//     while (i <= 4)
//     {
//         int j = 1;
//         while (j <= i)
//         {
//             printf("%d ", k);
//             k++;
//             j++;
//         }
//         printf("\n");
//         i++;
//     }
//     return 0;
// }

// #include <stdio.h>
// int main()

// {

//     int k = 0;
//     int i = 1;
//     while (i <= 15)
//     {

//         int l = 0;
//         while (l < 15 - i)
//         {
//             printf("");
//             l++;
//         }
//         int j = 1;
//         while (j <= i)
//         {
//             k++;
//             printf("%d ", k % 10);
//             j++;
//         }
//         printf("\n");
//     }
//     return 0;
// }



// #include <stdio.h>
// int main() {
//     int n, i, isPrime = 1;
//     printf("Enter no.: ");
//     scanf("%d", &n);

//     if (n <= 1) {
//         isPrime = 0;
//     } else {
//         for (i = 2; i*i <= n; i++) {
//             if (n % i == 0) {
//                 isPrime = 0;
//                 break;
//             }
//         }
//     }if (isPrime)
//         printf("Prime no.r");
//     else
//         printf("Not a prime no.");
//     return 0;
// }



// #include <stdio.h>
// int main() {
//     int n, a = 0, b = 1, c;
//     printf("Enter number of terms: ");
//     scanf("%d", &n);

//     for(int i = 1; i <= n; i++) {
//         printf("%d ", a);
//         c = a + b;
//         a = b;
//         b = c;
//     }
//     return 0;
// }



