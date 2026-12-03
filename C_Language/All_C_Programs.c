#include <stdio.h>

int main()
{
    int a, b;

    printf("ENTER THE FIRST NUMBER: ");
    scanf("%d", &a);

    printf("ENTER THE SECOND NUMBER: ");
    scanf("%d", &b);

    printf("SUM = %d\n", a + b);

    return 0;
}


// #include <stdio.h>

// int main()
// {
//     int size ;
//     scanf("%d" , &size);
//     int marks[5];

//     for (int i = 0; i < size; i++)
//     {
//         scanf("%d" , marks[i]);
//     }
//     for (int i = 0; i < 5; i++)
//     {
//         printf("%d\n" , marks[i]);
        
//     }
    
    
//     return 0;
// }



#include <stdio.h>

int main()
{
    float Temp [7] = {}
    return 0;
}


// # include <stdio.h>

// int main(){
//     printf("hello , World");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a;
//     printf("ENTER THE NUMBER A ");
//     scanf("%d",&a);
//     int b;
//     printf("ENTER THE NUMBER B ");
//     scanf("%d",&b);
//     int c = a+b;
//     printf("%d",c);
//     return 0;
// }





// MAKE A PROGRAM TO PRINT PRIME NUMBER //
// #include <stdio.h>

// int main()
// {
//     int Num = 11;
//     for (int  i = 2; i < Num; i++)
//     {
//         if (Num%i==0)
//         {
//             printf("%d","THIS IS A PRIME NUMBER");
//             break;
//         }
//         else {
//          printf("this number is not prime");

//         }
        
//     }
    
//     return 0;
// }





// #include <stdio.h>
// #include <math.h>

// int main()
// {
//     float Number;
//     int r = 2;
//     int h = 10;
//     Number = 3.14*r*r*h;
    
//     return 0;
// }




    // #include <stdio.h>

    // int main()
    // {
    //     int a , b;
    //     printf("ENTER THE FIRST NUMBER\n");
    //     scanf("%d",&a);
    //     printf("ENTER THE SECOND NUMBER\n");
    //     scanf("%d",&b);
    //     printf("THE ADDITION OF TWO NUMBERS IS : %d \n",a+b);
    //     printf("THE SUBTRACTION OF TWO NUMBERS IS : %d \n",a-b);
    //     printf("THE REMAINDER OF TWO NUMBERS IS : %d \n",a%b);
    //     printf("THE MULTIPLICATION OF TWO NUMBERS IS : %d \n",a*b);
    //     printf("THE MULTIPLICATION OF TWO NUMBERS IS : %d \n",a*b);
    //     printf("THE DIVISION OF TWO NUMBERS IS : %.2f \n",(float)(10/3));

    //     return 0;
    // }   



    // #include <stdio.h>
    
    // void main()
    // {
    //     int a = 10;
    //     int b = 14;
    //     printf("A>B IS %d\n",a>b);
    //     printf("A<B IS %d\n",a<b);
    //     printf("A>=B IS %d\n",a>=b);
    //     printf("A<=B IS %d\n",a<=b);
    //     printf("A==B IS %d\n",a==b);
    //     printf("A!=B IS %d\n",a!=b);
    // }
        
    


    // #include <stdio.h>
    // #include<stdbool.h>
    // int main()
    // {
    //     int age;
    //     bool VoterCard;
    //     printf("ENTER YOUR AGE %d\n");
    //     scanf("%d",&age);
        
    //     printf("YOU OWN VOTER_ID_CARD ? %s\n");
    //     scanf("%s",&VoterCard);

        
    //     if (age>=18)
    //     {
    //         if (VoterCard = 1)
    //         {
    //             printf("YOU CAN GIVE VOTE AS YOU ARE ABOVE 18\n");
                
    //         }
    //         else{
    //             printf("YOU CANNOT GIVE VOTE AS YOU ARE NOT ABOVE 18\n");

    //         }
    //     }
    //     else if (age<0)
    //     {
    //         printf("FALSE AGE\n");
            
    //     }
    //     else{
    //         printf("YOU ARE NOT ELIGIBLE\n");
            
    //     }
        
        

    //     return 0;
    // }





// #include <stdio.h>

// int main()
// {
//     int i = 10;

//     i++;
//     printf("%d",i);
//     return 0;
// }




#include <stdio.h>

int main()
{
    int a = 50;
    int b = 10;

    int min= a>b ? b:a;
    printf("%d",min);
    return 0;
}


// Q1. ATM Withdrawal Calculator

// Write a C program that accepts an amount and a withdrawal amount.

// Your program should:

// Check whether the withdrawal amount is positive.
// Check whether the withdrawal amount is a multiple of ₹100.
// Check whether sufficient balance is available.
// Display the remaining balance if the withdrawal is valid.

// #include <stdio.h>

// int main()
// {
//     int Bal_amt , WithDrawl;
//     int NewAmt = 0;
//     scanf("%d %d",&Bal_amt , &WithDrawl);
//     if (Bal_amt>=0)
//     {
//         if (Bal_amt >= WithDrawl)
//         {
//             NewAmt = Bal_amt-WithDrawl;
//             printf("%d",NewAmt);
//         }

//     }
//     else{
//         printf("NOT VALID BALANCE");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int units ;
//     int Totalbill;
//     scanf("%d",&units);
//     if (units>=0)
//     {
//         if (units <= 100)
//         {
//             Totalbill = units*2;
//         }
//         else if (units <= 200)
//         {
//             Totalbill = (units-100)*3+(100*2);
//         }
//         else{
//                 Totalbill = (units-200)*5+(200*3);
//                 printf("%d",Totalbill);
//             }

//     }
//     else{
//         printf("WRONG INPUT");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int num1 , num2 , num3;
//     scanf("%d %d %d",&num1 ,&num2 ,&num3 );
//     (num1>num2) ?
//     ((num1 > num3)?printf("NUM1 IS GREATER "):printf("Num 3 is greater ")):
//     ((num2 > num3)?printf("NUM2 IS GREATER "):printf("Num 3 is greater "));
//     return 0;
// }

// Question 1: Student Academic Performance Calculator

// Easy

// Problem Statement

// A university wants to automate the calculation of students’ academic performance. Write a C program that accepts marks obtained in five subjects, each out of 100.

// The program must calculate the total marks, percentage, and average marks. It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

// Sample Input

// 78 85 69 92 76

// Sample Output

// Total Marks: 400
// Percentage: 80.00
// Average Marks: 80.00
// Result: Pass

// Question 2: Smart Electricity Bill Calculator

// Easy

// Problem Statement

// An electricity company wants to generate monthly bills automatically. Write a C program that accepts the previous and current electricity meter readings.

// Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

// Display the total payable amount.

// Sample Input

// 1250
// 1500

// Sample Output

// Units Consumed: 250
// Energy Charges: 1625.00
// Maintenance Charges: 150.00
// Electricity Duty: 81.25
// Total Bill: 1856.25

// #include <stdio.h>

// int main()
// {
//     int a , b , c;
//     scanf("%d %d %d", &a , &b ,&c);

//     (a>b)?
//     ((a>c)? printf("A IS GREATER\n") : printf("C IS GREATER\n")):
//     ((b>c) ? printf("B IS GREATER \n") : printf("C IS GREATER"));

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int eng , hind , maths, sst , sci;
//     scanf("%d %d %d %d %d",&eng , &hind , &maths , &sst , &sci);
//     int total = 0;
//     int average = 0;
//     if (eng >= 0 && eng<= 100 || hind >= 0 && hind <= 100 || maths>= 0 && maths <= 100 || sst >= 0 && sst <= 100 || sci >= 0 && sci <= 100)
//     {
//         total = eng+hind+maths+sst+sci;
//         printf("THE TOTAL MARKS = %d\n",total);

//         average = ;
//         printf("THE AVERAGE = %d\n",average);

//     }
//     else{
//         printf("INVALID INPUT\n");
//     }

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int num = 532;
//     int bag = 0;

//     int reverse = ((num%100)%10)*100+((num%100)/10)*10+(num/100);

//     printf("%d",reverse);

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 9 , b = 4;

//     (a>b) ? printf("A IS GREATER") :printf("B IS GREATER");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 0;
//     (a>0) ? printf("A IS POSITIVE") : ((a<0) ? printf("A IS NEGATIVE") :printf("A IS ZERO"));

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 45 , b = 222 , c = 300 ;

//     (a<b)?
//         ((a<c) ? printf("A IS SMALLEST") : printf("C IS SMALLEST")):
//         printf("B IS SMALLEST");

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 7 , b = 7 ;

//     (a>b) ?
//     printf("A IS GREATER\n")
//     :((a<b) ? printf("B IS GREATER") : printf("BOTH ARE EQUAL"));

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int marks = 80;

//     (marks<60)?
//     printf("F") :
//     ((marks>60 && marks<= 69) ? printf("D") :
//     (marks>= 70 && marks <= 79) ? printf("C") :
//     (marks>= 80 && marks<=89)?printf("B") :
//     (marks>= 90 && marks<=100)? printf("A") : printf("WRONG MARKS")
// );

//     return 0;
// }

// #include <stdio.h>

// int main()
// {

//     int a = 100, b = 800, c = 5;
//     (a>b)
//     ? ((a<c) ? printf("A is Middle number") : printf("B is middle number"))
//     : ((b>a) ? ((b<c) ? printf("B is middle number") : printf("c is middle number") ) : printf("Wrong input"));

//     return 0;
// }

// 52. Electricity Bill: Take units consumed as input.
// Use ■2/unit for 0–100, ■3/unit for 101–200, ■5/unit for
// 201–300 and ■7/unit above 300. Calculate the bill.

// #include <stdio.h>

// int main()
// {
//     int units , bill = 0 ;
//     scanf("%d" , &units);

//     if (units >=0 && units <= 100)
//     {
//         bill = units*2;
//     }
//     else if (units>=101 && units<= 200)
//     {
//         bill = (100)*2 +(units-100)*3;
//     }
//     else if (units>=201 && units<=300)
//     {
//         bill = (100*2) + (100*3) + (units-200)*5;
//     }
//     else if (units>300)
//     {
//         bill = (100*2) + (100*3) + (100)*5 + (units-300)*7;
//     }
//     printf("%d" , bill);
//     return 0;
// }

//  Take day, month and year as input and check whether the date is valid, including leap-year handling for
// February.

// #include <stdio.h>

// int main()
// {
//     int date , month , year;
//     scanf("%d %d %d", &date , &month , &year);

//     if ((year%100 != 0 && year %4 ==0) || year%400 == 0 )
//     {
//         // printf("LEAP YEAR");

//         if (month%2 == 0)
//         {
//             if (date<=31)
//             {
//                 printf("%d %d %d" , date , month , year);
//             }
//             else if (month == 2)
//             {
//                 if (date <= 29)
//                 {
//                     printf("%d %d %d" , date , month , year);
//                 }
//                 else
//                 {
//                     printf("WRONG INPUT");
//                 }
//             }
//             else
//             {
//                 printf("WRONG INPUT");
//             }
//         }
//         else{
//             if (date<=30){
//                 printf("%d %d %d" , date , month , year);
//             }
//             else{
//                 printf("WRONG INPUT");

//             }
//         }

//     }
//     else {
//         if (date<=30)
//         {
//             printf("%d %d %d" , date , month , year);

//         }
//         else{
//                 printf("WRONG INPUT");

//             }

//     }

//     return 0;
// }

// type conversion

// #include <stdio.h>

// int main()
// {
//     int a = 10;
//     float b = 2.3;

//     printf("%f" , a+b);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     float a = 9.8;
//     int b = (int)a;
//     printf("%d\n" , b);

//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 15, b = 4;
//     printf("%d", a/b);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 15, b = 4;
//     printf("%.2f",(float)a/b);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 7 , b = 2;
//     printf("%1.f",(float)(a/b));
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = -1;

//     (a == 0)
//     ?(printf("a is zero "))
//     :((a>0)?printf("a is positive") : printf("a is negative"));
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 15 , b = 4;
//     printf("%d",a/b);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 15, b = 4;
// printf("%.2f", (float)a / b);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 10 , b = 20 ;
//     (a>b)
//     ?printf("a is greater")
//     :printf("b is greater");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 7;
//     (a%2 == 0)
//     ?printf("EVEN")
//     :printf("ODD");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int n = 7;
//     (n>0) ?printf("positive"):
//     (n<0) ? printf("negative"):
//     printf("zero");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 80, b = 9 , c = 31;
//     (a>c && a>b) ?printf("A is greater"):
//     (b>c && b>a) ?printf("B is greater"):
//     printf("C is greater");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 15 , b = 25;

//     (a>b)
//     ?printf("a is greater")
//     :printf("b is greater");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int num ;
//     (num%2==0)
//     ?printf("EVEN")
//     :printf("odd");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 9 , b = 5 , c = 89;

//     ((a>b && a<c) || (a<b &&a>c)) ? printf("a is middle")
//     :((b>a && b<c) || (b<a && b>c)) ?printf("b is middle")
//     :printf("c is middle");
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 47;

//     int rev = (a%10)*10 + (a/10);
//     printf("%d", rev);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 138;
//     int total = (a%10) + (a-100)/10 + a/100;
//     printf("%d",total);
//     return 0;
// }

// #include <stdio.h>

// int main()
// {
//     int a = 44;

//     int rev = (a%10)*10 + (a/10);
//     printf("%d", rev);

//     (rev=a)?printf("palidrome"):printf("not palidrome");
//     return 0;
// }









// #include <stdio.h>

// int main()
// {
//     int N; if (scanf("%d", &N) != 1) return 0; int wallet = 0; int stock_w = 10; int stock_j = 8; int stock_s = 5; int total_sales = 0; int units_sold = 0; int successful_purchases = 0; int failed_purchases = 0;
//      for (int i = 0; i < N; i++){
//         int cmd; scanf("%d", &cmd);
//         switch (cmd) { case 1: {
//             int amount; scanf("%d", &amount); if (amount == 10 || amount == 20 || amount == 50 || amount == 100 || amount == 200){ wallet += amount; printf("MONEY ADDED\n"); }
//             else { printf("INVALID AMOUNT\n"); }
//             break; }
//         case 2:
//         {
//             int code, qty; scanf("%d %d", &code, &qty);
//             if (code < 1 || code > 3) { printf("INVALID PRODUCT\n"); failed_purchases++;}
//             else if (qty <= 0){ printf("INVALID QUANTITY\n"); failed_purchases++;}
//             else{ int price = 0; int available_stock = 0; switch (code) { 
//                 case 1: price = 20; available_stock = stock_w; break;
//                 case 2: price = 35; available_stock = stock_j; break;
//                 case 3: price = 50; available_stock = stock_s; break;}
//                 if (qty > available_stock){  printf("INSUFFICIENT STOCK\n"); failed_purchases++;}
//                 else{ int total_cost = price * qty;
//                     if (wallet < total_cost){ printf("INSUFFICIENT BALANCE\n"); failed_purchases++;}
//                     else{ wallet -= total_cost; switch (code) { 
//                         case 1: stock_w -= qty; break; 
//                         case 2: stock_j -= qty; break;
//                         case 3: stock_s -= qty; break;}
//                         total_sales += total_cost;
//                         units_sold += qty;
//                         successful_purchases++;
//                         printf("PURCHASE SUCCESS\n");}}}
//             break;}
//         case 3:
//         {
//             int code, qty; scanf("%d %d", &code, &qty);
//             if (code < 1 || code > 3){ printf("INVALID PRODUCT\n");}
//             else if (qty <= 0){ printf("INVALID QUANTITY\n");}
//             else{ int current_stock = 0;
//                 switch (code){
//                 case 1: current_stock = stock_w; break;
//                 case 2: current_stock = stock_j; break;
//                 case 3: current_stock = stock_s; break;}
//                 if (current_stock + qty > 20){ printf("STOCK LIMIT EXCEEDED\n");}
//                 else{
//                     switch (code)
//                     {case 1: stock_w += qty; break;
//                     case 2: stock_j += qty; break;
//                     case 3: stock_s += qty; break;}
//                     printf("RESTOCK SUCCESS\n");
//                 }}break;}
//         case 4:{if (wallet > 0){printf("REFUND %d\n", wallet); wallet = 0;}else { printf("NO BALANCE\n"); } break;}
//         case 5:{ printf("BALANCE %d\n", wallet); printf("STOCK %d %d %d\n", stock_w, stock_j, stock_s); break;}
//         default:{ printf("INVALID COMMAND\n"); break;}}}

//     printf("FINAL BALANCE %d\n", wallet);
//     printf("TOTAL SALES %d\n", total_sales);
//     printf("UNITS SOLD %d\n", units_sold);
//     printf("SUCCESSFUL PURCHASES %d\n", successful_purchases);
//     printf("FAILED PURCHASES %d\n", failed_purchases);
//     printf("FINAL STOCK %d %d %d\n", stock_w, stock_j, stock_s);

//     return 0;
// }






























#include <stdio.h>

int main()
    int N;
    if (scanf("%d", &N) != 1) {
        return 0;
    }

    int wallet = 0;
    int stock_w = 10;
    int stock_j = 8; 
    int stock_s = 5; 
    int total_sales = 0;
    int units_sold = 0;
    int successful_purchases = 0;
    int failed_purchases = 0;

    for (int i = 0; i < N; i++) {
        int cmd;
        scanf("%d", &cmd);
    }
}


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
//     int n ;
//     printf("ENTER THE NUMBER");
//     scanf("%d",&n);
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//          printf("* ");
         
//         }
//         printf("\n");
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
//         for (int j = 1; j <= n; j++)
//         {
//          printf("* ");
         
//         }
//         printf("\n");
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
//          printf("%d ",i);
         
//         }
//         printf("\n");
//     }
    
//     return 0;
// }




#include <stdio.h>

int main()
{
    int n ;
    printf("ENTER THE NUMBER");
    scanf("%d",&n);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
         printf("%d ",j);
         
        }
        printf("\n");
    }
    
    return 0;
}


a = 0 , b = 1 , next = 0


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
