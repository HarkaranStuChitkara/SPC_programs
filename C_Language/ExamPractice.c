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