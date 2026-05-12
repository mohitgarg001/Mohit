// #include <stdio.h>

// int main() {

//     int i, j, num;

//     // 1. Right Triangle Star Pattern
//     printf("Right Triangle Star Pattern:\n");
//     for(i = 1; i <= 5; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     printf("\n");

//     // 2. Reverse Right Triangle
//     printf("Reverse Right Triangle:\n");
//     for(i = 5; i >= 1; i--) {
//         for(j = 1; j <= i; j++) {
//             printf("*");
//         }
//         printf("\n");
//     }

//     printf("\n");

//     // 3. Pyramid Pattern
//     printf("Pyramid Pattern:\n");
//     for(i = 1; i <= 5; i++) {

//         // spaces
//         for(j = 1; j <= 5 - i; j++) {
//             printf(" ");
//         }

//         // stars
//         for(j = 1; j <= (2 * i - 1); j++) {
//             printf("*");
//         }

//         printf("\n");
//     }

//     printf("\n");

//     // 4. Number Pattern
//     printf("Number Pattern:\n");
//     for(i = 1; i <= 5; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("%d", j);
//         }
//         printf("\n");
//     }

//     printf("\n");

//     // 5. Floyd’s Triangle
//     printf("Floyd's Triangle:\n");
//     num = 1;
//     for(i = 1; i <= 4; i++) {
//         for(j = 1; j <= i; j++) {
//             printf("%d ", num);
//             num++;
//         }
//         printf("\n");
//     }

//     printf("\n");

//     // 6. Alphabet Pattern
//     printf("Alphabet Pattern:\n");
//     for(i = 1; i <= 5; i++) {
//         for(j = 0; j < i; j++) {
//             printf("%c", 'A' + j);
//         }
//         printf("\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n, i;
//     int arr[100];
//     int sum = 0;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     printf("Enter %d elements:\n", n);

//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     for(i = 0; i < n; i++) {
//         sum = sum + arr[i];
//     }
//     printf("Sum of elements = %d", sum);
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int n, i, key, found = 0;

//     printf("Enter number of elements: ");
//     scanf("%d", &n);

//     int arr[n];

//     printf("Enter %d elements:\n", n);
//     for(i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }

//     printf("Enter element to search: ");
//     scanf("%d", &key);

//     for(i = 0; i < n; i++) {
//         if(arr[i] == key) {
//             printf("Element found at position %d", i + 1);
//             found = 1;
//             break;
//         }
//     }

//     if(found == 0) {
//         printf("Element not found");
//     }

//     return 0;
// }


// #include <stdio.h>
// #define MAX_SIZE 1000

// int main()
// {
//     int arr[MAX_SIZE], size, i;
//     int max1, max2;

//     printf("Enter size (1-1000): ");
//     scanf("%d", &size);

//     if (size < 2) {
//         printf("Array must contain at least two elements.\n");
//         return 0;
//     }

//     printf("Enter elements in the array: ");
//     for (i = 0; i < size; i++) {
//         scanf("%d", &arr[i]);
//     }

//     if (arr[0] > arr[1]) {
//         max1 = arr[0];
//         max2 = arr[1];
//     } else {
//         max1 = arr[1];
//         max2 = arr[0];
//     }
//     for (i = 2; i < size; i++) {
//         if (arr[i] > max1) {
//             max2 = max1;
//             max1 = arr[i];
//         }
//         else if (arr[i] > max2 && arr[i] != max1) {
//             max2 = arr[i];
//         }
//     }

//     printf("First largest = %d\n", max1);
//     printf("Second largest = %d\n", max2);
    

//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int arr[100], freq[100];
//     int size, i, j, count;
//     printf("Enter size of array: ");
//     scanf("%d", &size);
//     printf("Enter elements in array:\n");
//     for(i = 0; i < size; i++)
//     {
//         scanf("%d", &arr[i]);
//         freq[i] = -1;
//     }
//     for(i = 0; i < size; i++)
//     {
//         count = 1;
//         for(j = i + 1; j < size; j++)
//         {
//             if(arr[i] == arr[j])
//             {
//                 count++;
//                 freq[j] = 0;
//             }
//         }
//         if(freq[i] != 0)
//         {
//             freq[i] = count;
//         }
//     }
//     printf("\nFrequency of all elements of array:\n");
//     for(i = 0; i < size; i++)
//     {
//         if(freq[i] != 0)
//         {
//             printf("%d occurs %d times\n", arr[i], freq[i]);
//         }
//     }
//     return 0;
// }


// #include <stdio.h>
// int main()  {
//     char arr[100];
//     printf("Enter a string: ");
//     fgets(arr, sizeof(arr) , stdin);
//     printf("%s", arr);

//     int len = 0;
//     while(arr[len] != 0){
//         len++;

//     }
//     printf("length of string is: ");
//     return 0;
// }



// #include <stdio.h>

// int getLength(char arr[]);

// int main(){
//     char arr[100];
//     printf("Enter a string: ");
//     fgets(arr,sizeof(arr), stdin);
//     printf("%s" , arr);
//     printf("length of string: %d" , getLength(arr));
//     return 0 ;
    
// }

// #include <stdio.h>

// int main() {
//     char arr1[50] = "ABCD";
//     char arr2[50] = "EFGH";
//     char arr3[100];
//     int i = 0, j = 0;

//     while (arr1[i] != '\0') {
//         arr3[i] = arr1[i];
//         i++;
//     }


//     while (arr2[j] != '\0') {
//         arr3[i] = arr2[j];
//         i++;
//         j++;
//     }

//     arr3[i] = '\0';

//     printf("arr1 = %s\n", arr1);
//     printf("arr2 = %s\n", arr2);
//     printf("arr3 = %s\n", arr3);

//     return 0;
// }




// # include <stdio.h>
// int wordCount ( char arr []) ;
// int main () {
//     char arr [100];
//     printf (" Enter a string : ") ;
//     fgets ( arr , sizeof ( arr ) , stdin ) ;
//     printf (" Word count : %d\n", wordCount ( arr ) ) ;
//     return 0;
// }


// int wordCount ( char arr []) {
//     int count = 0 , i = 0;
//     while ( arr [ i ] != '\0 ') {
//         if( arr [ i ] == ' ') {
//             count ++; 
//             }
//             i ++;
//             }

// return count + 1;
// }


// #include <stdio.h>
// int wordcount(char arr[]);

// int main (){
//     char arr[100];
//     printf("Enter  a string: ");
//     fgets(arr,sizeof(arr),stdin);
//     printf("word count: %d\n", wordCount(arr));
//     return 0;


// }
// int wordCount(char,arr[]){
//     int count =0,i=0;
//     int inWord = 0;
//     while (arr[i] != '\0'){
//         if (arr[i]==' '|| arr[i]=='\n'){
//             inWord= 0;

//         }else{
//             if (inWord == 0){
//                 count++;
//                 inWord = l;

//             }
//         }
//         i++;
//     }
//     return count;
// }




#include <stdio.h>
int main() {
    char names[5][20] ={
        "Alice",
        "Bob",
        "Charlie",
        "Diana",
        "Ere"
    };
    printf("List of names:\n");
    int i;
    for(i=0; i<5; i++){
        printf("%d.%s\n",i+1,names[i]);

    }
    return 0;




