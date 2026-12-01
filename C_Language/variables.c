// WHAT ARE VARIABLES AND WHY WE NEED VARIABLES

// #include <stdio.h>

// int main()
// {
//     // DECLARE AND INITIALIZE VARIABLES
//     int Num = 4666;
//     int Num2 = 46626;
//     float marks = 87.255;
//     printf("%d ",Num);
//     printf("%d\n", Num+Num);
    
//     printf("%.2f",marks);
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int Number = 23;
//     float Percentage = 88.2;
//     printf("%d\n",Number);
//     printf("%.2f",Percentage);
//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int a , b;
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&a);
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&b);
//     printf("%d",a+b);
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int a , b;
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&a);
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&b);
//     if (a>b) printf("%d",a-b);
//     else printf("PLEASE ENTER NUMBER A WHICH IS BIGGER THAN B") ;
    
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int a , b;
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&a);
//     printf("ENTER THE NUMBER :");
//     scanf("%d",&b);
//     if (b != 0) printf("%d",a*b);
//     else printf("B CANNOT BE ZERO") ;
    
//     return 0;
// }



// # include <stdio.h>
// # include <limits.h>
// # include <float.h>

// void main()
// {
//     char A = 'A';
//     short int b = 10;
//     int V = 66;

//     printf ("THE VALUE OF INTEGER V IS %c \n" , V);

//     printf("THE VALUE OF A IS %d \n", A);
//     printf("THE VALUE OF A IS %c", A);
//     printf("THE VALUE OF A IS %zu \n", sizeof(A));
//     printf("THE VALUE OF b IS %zd \n", sizeof(b));
//     printf("THE ASCII VALUE OF A IS %d \n", sizeof(A));
//     printf("THE RANGE OF UNSIGNED CHR IS FROM 0 AND MAX RANGE IS %d \n",SCHAR_MAX);
//     printf("THE RANGE OF UNSIGNED CHR IS FROM 0 AND MAX RANGE IS %d \n",SCHAR_MIN);
// }





// #include <stdio.h>

// int main()
// {
//     unsigned char a   = 14;
//     short int  b = 9999;
//     printf("THE VALUE OF SHORT INTEGER IS %hd\n", b);
    
//     printf("THE VALUE OF CHAR A IS %c \n", a);
    
//     return 0;
// }




//  TAKE MARKS OF 5 SUBJECTS AND CALCULATE AVERAGE MARKS


// #include <stdio.h>

// void main()
// {
//     float subject1 , subject2 , subject3 , subject4 , subject5;
    
//     printf("ENTER THE MARKS OF SUBJECT 1 %f\n" ) ;
//     scanf("%f",&subject1);

//     printf("ENTER THE MARKS OF SUBJECT 2 %f\n"  ) ;
//     scanf("%f",&subject2);

//     printf("ENTER THE MARKS OF SUBJECT 3 %f\n" ) ;
//     scanf("%f",&subject3);

//     printf("ENTER THE MARKS OF SUBJECT 4 %f\n" ) ;
//     scanf("%f",&subject4);

//     printf("ENTER THE MARKS OF SUBJECT 5 %f\n" ) ;
//     scanf("%f",&subject5);

//     float AverageMarks = subject1+subject2+subject3+subject4+subject5/5.0;

//     printf("THE AVERAGE PERCENTAGE OF A STUDENT IS %.2f", AverageMarks);
// }



// #include <stdio.h>

// void main()
// {
    
//     float subject1 , subject2 , subject3 , subject4 , subject5;

//     printf("ENTER THE MARKS OF 5 SUBJECTS \n" ) ;
//     scanf(" %f %f %f %f %f " , &subject1 ,&subject2 , &subject3 , &subject4 , &subject5 );
//     float AverageMarks = subject1+subject2+subject3+subject4+subject5/5.0;
//     printf("THE AVERAGE PERCENTAGE OF A STUDENT IS %.2f", AverageMarks);
// }






// THREE DIGIT NUMBER 
// SUM , PRODUCT , REVERSE , DIFFERENCE ORIGINAL AND REVERSE
// #include <stdio.h>

// int main()
// {
//     int Number ;
//     printf("ENTER THE NUMBER ");
//     scanf("%d",&Number);

    
//     return 0;
// }





// TO FIND THE SUM OF N NATURAL NUMBERS
// #include <stdio.h>

// int main()
// {
//     int marks = 40;
//     int bag = 0;
//     for (int i = 0; i <= marks; i++) bag = bag+i;
//     printf("TOTAL IS %d\n",bag);
//     return 0;
// }




// FAC OF A NUMBER 

// #include <stdio.h>

// int main()
// {
//     int num = 6;
//     int bag = 1;
//     for (int  i = 1; i <= num; i++)
//     {
//         bag = bag * i;
//     }
//     printf("THE FAC OF ENTERED NUMBER IS : %d\n" , bag);
    
    
//     return 0; 
// }





// #include <stdio.h>


// int factorial(int n){
//     if (n==0 || n==1)
//     {
//         return 1;
//     }
    
//     return n * factorial(n-1);
// };

// int main()
// {
//     int num ;
//     printf("ENTER THE NUMBER\n");
//     scanf("%d" , &num);
    
//     int res = factorial(num);
//     printf("%d", res);
//     return 0;
// }


 





// #include <stdio.h>
// # include "myheaderr.h"


// int main()
// {
//     int a , b ;

//     return 0;
// }




// #include <stdio.h> 
// int main() {int n = 20 , next = 0 , a = 0 , b = 1; for (int i = 0; i < n; i++) { next = a+b; a = b; b = next; printf("%d " , a);}printf("\n"); return 0;}


// #include <stdio.h>
// int main() {int marks = 10 , bag = 0; for (int i = 0; i <= marks; i++) if (i%2 == 0)bag = bag+i; printf("TOTAL IS %d\n",bag); return 0;}


// #include <stdio.h>

// int main()
// {
//     int num = 10;
//     int bag = 0;
//     for (int i = 0; i <= num; i++)
//     {
//        if (i%2 == 0)
//        {
//          bag = bag + i;
//         }
//         printf("%d " , bag);
       
//     }
    
//     return 0;
// }



// #include <stdio.h>
// int main() {int marks = 10 , bag = 0; for (int i = 0; i <= marks; i++) if (i%2 == 0) bag = bag+i; printf("TOTAL IS %d\n",bag); return 0;}



// #include <stdio.h>

// int main()
// {
//     int n ;
//     printf("ENTER A NUMBER TO FIND FACTORIAL");
//     scanf("%d",&n);

//     if (n<0)
//     {
//         goto error;
//     }

//     int fact = 1;
//     for (int i = 0; i <= n; i++)
//     {
//         fact = fact*i;
//     }
//     error:
//     printf("INVALID INPUT");

//     printf("THE FACTORIAL OF A NUMBER IS %d" , fact);
    
    
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int n ;
//     printf("ENTER A NUMBER TO FIND YOUR GRADE");
//     scanf("%d",&n);

//     if (n>=0 && n<= 100)
//     {
//         if (n>=90 && n==100)
//     {
//         printf("GRADE A \n");
        
//     }
//     else if (n>=70 && n<= 89)
//     {
//         printf("GRADE B \n");
        
//     }
//     else if (n>=50 && n<= 69)
//     {
//         printf("GRADE C \n");
        
//     }
//     else if (n>=30 && n<=49)
//     {
//         printf("GRADE D \n");
        
//     }
//     else if (n<=29)
//     {
//         printf("GRADE F \n");
        
//     }
    
//     }
//     else{
//         printf("WRONG NUMBERS ENTERED : %d", n);
//     }
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int n ; printf("ENTER A NUMBER : "); scanf("%d",&n);
//     if (n>0) if (n%2 == 0)printf("THE NUMBER IS POSITIVE AND EVEN NUMBER\n"); else printf("THE NUMBER IS POSITIVE AND ODD NUMBER\n"); else if (n<0) if (n%2 == 0) printf("THE NUMBER IS NEGATIVE AND EVEN NUMBER\n"); else printf("THE NUMBER IS NEGATIVE AND ODD NUMBER\n"); else printf("THE NUMBER IS 0 \n");
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int n ; printf("ENTER A NUMBER 1 : "); scanf("%d",&n);
//     int e ; printf("ENTER A NUMBER 2 : "); scanf("%d",&e);
//     int d ; printf("ENTER A NUMBER 3 : "); scanf("%d",&d);
//     if (n>e && n>d) printf("SO NUMBER 1 IS GREATER THAN NUMBER 2 AND NUMBER 3\n");
//     else if (e>n && e>d) printf("SO NUMBER 2 IS GREATER THAN NUMBER 1 AND NUMBER 3\n");
//     else if (d>e && d>n) printf("SO NUMBER 3 IS GREATER THAN NUMBER 2 AND NUMBER 1\n");
//     else if (n==e && n==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
//     else if (n==e && n==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
//     else if (e==n && e==d) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
//     else if (d==e && d==n) printf("SO NUMBER 1 IS EQUAL TO NUMBER 2 AND NUMBER 3\n");
//     return 0;
// }




// #include <stdio.h>

// int result(int x , int y){
//     return x+y;
// }
// int main()
// {
//     int a , b;
//     printf("ENTER THE NUMBER");
//     scanf("%d %d", &a , &b);
//     printf("THE SUM OF TWO NUMBERS IS %d\n",result(a,b));
    
//     return 0;
// }



// #include <stdio.h>

// int add(int x, int y) {
//     return x + y;
// }

// int sub(int x, int y) {
//     return x - y;
// }

// int mul(int x, int y) {
//     return x * y;
// }

// int div(int x, int y) {
//     return x / y;
// }

// int main()
// {
//     char choice;
//     int a, b;

//     printf("Enter operator (+, -, *, /): ");
//     scanf(" %c", &choice);

//     printf("Enter two numbers: ");
//     scanf("%d %d", &a, &b);

//     switch (choice)
//     {
//         case '+': printf("The sum of two numbers is %d\n", add(a, b)); break;

//         case '-':  printf("The difference of two numbers is %d\n", sub(a, b)); break;

//         case '*': printf("The multiplication of two numbers is %d\n", mul(a, b)); break;

//         case '/': if (b != 0) printf("The division of two numbers is %d\n", div(a, b)); else printf("Cannot divide by zero\n"); break;

//         default: printf("Wrong operator\n");
//     }

//     return 0;
// }





// #include <stdio.h>

// int main()
// {
//     int n ;
//     printf("ENTER THE NUMBER");
//     scanf("%d",&n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//            if ((i+j)%2==0)
//            {
//             printf("1 ");
//            }
//            else if((i+j)%2 !=0){
//             printf("0 ");
//            }
           
//         }
//         printf("\n");
//     }
    
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int Att;
//     printf("ENTER YOUR PERCENTAGE FROM 0-100");
//     scanf("%d",&Att);
//     printf("ENTER 0 FOR NO MEDICAL CERTIFICATE AND 1 FOR MEDICAL CERTIFICATE");
//     int Medical = 0;
//     scanf("%d",&Medical);
    
//     if (Att>=0 && Att<=100)
//     {
//         if (Att>=75)
//     {
//         printf("THE STUDENT IS ELIGIBLE FOR EXAMS");
//     }
//     else if (Att < 75 && Medical == 0)
//     {
//         printf("THE STUDENT IS NOT ELIGIBLE FOR EXAMS ");
        
//     }
//     else if (Att >= 60 && Medical == 1)
//     {
//         printf("THE STUDENT IS ELIGI FOR EXAMS ");
        
//     }
//     else if (Att < 60 && Medical == 1)
//     {
//         printf("THE STUDENT IS NOT ELIGIBLE FOR EXAMS");
        
//     }
//     }


//     else{
//         printf("WRONG PERCENTAGE");
//     }
    
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int a, b;

//     printf("ENTER THE FIRST NUMBER: ");
//     scanf("%d", &a);

//     printf("ENTER THE SECOND NUMBER: ");
//     scanf("%d", &b);

//     printf("SUM = %d\n", a + b);

//     return 0;
// }




// #include <stdio.h>


// int main()
// {
//     int marks;
//     printf("ENTER YOUR PERCENTAGE FROM 0-100");
//     scanf("%d",&marks);
//     int fi;
//     printf("ENTER YOUR FAMILY INCOME");
//     scanf("%d",&fi);
    
//     if (marks>=0 && marks<=100)
//     {
//        if (marks >= 85)
//        {
        
//        }
       
//     }


//     else{
//         printf("WRONG PERCENTAGE");
//     }
    
//     return 0;
// }





// #include <stdio.h>

// int main()
// {
//     int Year;

//     printf("ENTER THE YEAR: ");
//     scanf("%d", &Year);

//     if ((Year % 400 == 0) || (Year % 4 == 0 && Year % 100 != 0))
//     {
//         printf("YES, IT IS A LEAP YEAR");
//     }
//     else
//     {
//         printf("NO, IT IS NOT A LEAP YEAR");
//     }

//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int amount , widAmt , Pin_Valid;
//     printf("ENTER THE BANK ACCOUNT AMOUNT \n");
//     scanf("%d" , &amount);
//     printf("ENTER THE WIDRAWL AMOUNT");
//     scanf("%d",&widAmt);
//     printf("ENTER THE FLAG PIN VALUE");
//     scanf("%d",&Pin_Valid);

//     int new_amount = 0;

//     if (Pin_Valid == 1)
//     {
//         new_amount =  amount-widAmt;
//         printf("SO YOUR WIDRAWL AMOUNT IS %d \n",widAmt);
//         printf("SO YOUR NEW BALANCE AMOUNT IS %d",new_amount);
//     }
//     else{
//         printf("ENTER THE PASSWORD AGAIN");
//     }
    
    
//     return 0;
// }







// #include <stdio.h>

// int main()
// {
//     int time , Aq , Pent;
//     printf("ENTER THE TIME TAKEN BY THE STUDENT\n");
//     scanf("%d",&time);
//     printf("ENTER THE ATTEMPTED QUESTIONS BY STUDENT\n");
//     scanf("%d",&Aq);
//     printf("ENTER THE PENALITIES\n");
//     scanf("%d",&Pent);

//    if (Aq == 5)
//    {
//      if (time >= 90 && Pent == 0)
//     {
//         printf("DIRECT FINALIST");
//     }
//     else if (time<= 120 && Pent <= 2)
//     {
//         printf("QUALIFIED");
//     }
//    }
//    else if (Aq == 4)
//    {
//     if (time<= 120 && Pent <= 2)
//     {
//         printf("QUALIFIED");
//     }
//     else if (time >= 120 && Pent >= 2)
//     {
//         printf("WAITING");
//     }
//     else if (Aq ==3)
//     {
        
//     }
// //    }   
//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int QuestionAttempted, Penalties, Time;

//     printf("ENTER THE NUMBER OF QUESTIONS SOLVED: ");
//     scanf("%d", &QuestionAttempted);

//     printf("ENTER THE NUMBER OF PENALTIES: ");
//     scanf("%d", &Penalties);

//     printf("ENTER THE TIME TAKEN: ");
//     scanf("%d", &Time);

//     if (QuestionAttempted >= 0 && QuestionAttempted <= 5)
//     {
//         if (Time >= 0 && Time <= 120)
//         {
//             if (QuestionAttempted == 5)
//             {
//                 if (Penalties >= 0 && Penalties <= 2)
//                 {
//                     if (Time <= 90 && Penalties == 0)
//                     {
//                         printf("DIRECT FINALIST");
//                     }
//                     else if (Time <= 120 && Penalties <= 2)
//                     {
//                         printf("QUALIFIED");
//                     }
//                 }
//                 else
//                 {
//                     printf("YOU FAILED");
//                 }
//             }

//             else if (QuestionAttempted == 4)
//             {
//                 if (Time <= 120 && Penalties <= 2)
//                 {
//                     printf("QUALIFIED");
//                 }
//                 else
//                 {
//                     printf("WAITED-LIST");
//                 }
//             }

//             else if (QuestionAttempted == 3)
//             {
//                 if (Penalties == 0)
//                 {
//                     printf("WAITED-LIST");
//                 }
//                 else if (Penalties > 0)
//                 {
//                     printf("NOT QUALIFIED");
//                 }
//             }

//             else
//             {
//                 printf("YOU FAILED");
//             }
//         }
//         else
//         {
//             printf("YOU FAILED");
//         }
//     }
//     else
//     {
//         printf("YOU FAILED");
//     }

//     return 0;
// }


// 9. Triangle validation and classification — medium
// Input three positive integer side lengths.
// First determine whether they form a valid triangle. If valid, classify it as:
// Equilateral
// Isosceles
// Scalene
// Otherwise print Invalid triangle.
// Test cases: (3, 3, 3) → Equilateral; (3, 3, 5) → Isosceles; (3, 4, 5) → Scalene; (1, 2, 3) → Invalid triangle.


// #include <stdio.h>

// int main()
// {
//     int side1, side2, side3;
//     printf("ENTER THE 1 SIDE OF TRIANGLE\n");
//     scanf("%d", &side1);
//     printf("ENTER THE 2 SIDE OF TRIANGLE\n");
//     scanf("%d", &side2);
//     printf("ENTER THE 3 SIDE OF TRIANGLE\n");
//     scanf("%d", &side3);
//     if (side1 + side2 > side3 && side1 + side3 > side2 && side2 + side3 > side1)
//     {
//         if (side1 == side2 && side2 == side3)
//         {
//             printf("EQUILATERAL TRIANGLE\n");
//         }
//         else if (side1 == side2 || side1 == side3 || side2 == side3)
//         {
//             printf("ISOSCELES TRIANGLE\n");
//         }
//         else
//         {
//             printf("SCALENE TRIANGLE\n");
//         }
//     }
//     else
//     {
//         printf("INVALID TRIANGLE\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             printf("* " , j);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             printf("%d " , j);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             printf("%d " , j);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }





// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             printf("* " , j);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }



// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n; j++)
//         {
//             printf("%d " , i);
//         }
//         printf("\n");
//     }
    
//     return 0;
// }




// #include <stdio.h>

// int main()
// {
//     int n = 5;
//     int bag = 1;
//     for (int  i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             printf("%d " , j );
//         }
//         printf("\n");
//     }
    
//     return 0;
// }



// factorial
// fibbonaci
// 



























    



























































