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