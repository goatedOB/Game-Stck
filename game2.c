#include <stdio.h>
#include <stdbool.h>
#include <string.h>

char arr1[][200] = {"A. What is 1 + 1\n", 
                    "B. What colour is the sun\n", 
                    "C. Biggest Planet is the solar system\n",
                    "D. Who had a realtionship with a pigion\n",
                     "E. what is the fastest land animal\n"};

char arr2[][200] = {"1. - 2\n2. - 15\n3. - You just plain stupid\n",
                       "1. - Yellow\n2. - White\n3. - You just plain stupid\n",
                       "1. - Earth\n2. - Jupiter\n3. - Uranius\n",
                       "1. - Issac Newton\n2. - YOU\n3. - Nikola Tesla\n",
                       "1. - Usain Bolt\n2. - Snake\n3. - None of the above\n", };

int main(void){


    int Q1;
    int Q2;
    int Q3;
    int Q4;
    int Q5;
    int point = -1;
    int cp = 0;
   printf("Basic Game, Because why not!!\n\n");
   
   printf(arr1[0]);
   printf(arr2[0]);

   scanf("%d", &Q1);
//   getint();

   switch(Q1)
   {
    case 1:
     printf("Your are correct\n\n");
     point++;
     cp = point + 1;
     break;
     default:
     printf("You Suck!!\n\n");
     break;
   }

   printf(arr1[1]);
   printf(arr2[1]);

   scanf("%d", &Q2);
   //getint();

    switch(Q2)
   {
    case 1:
     printf("Your are correct\n\n");
     point++;
     cp = point + 1;
     break;
     default:
     printf("You Suck!!\n\n");
     break;
   }

   printf(arr1[2]);
   printf(arr2[2]);

   scanf("%d", &Q3);
  // getint();

      switch(Q3)
   {
    case 1:
     printf("Your are correct\n\n");
     point++;
     cp = point + 1;
     break;
     default:
     printf("You Suck!!\n\n");
     break;
   }

   printf(arr1[3]);
   printf(arr2[3]);

   scanf("%d", &Q4);
  // getint();

      switch(Q4)
   {
    case 1:
     printf("Your are correct\n\n");
     point++;
     cp = point + 1;
     break;
     default:
     printf("You Suck!!\n\n");
     break;
   }
   
   printf(arr1[4]);
   printf(arr2[4]);

   scanf("%d", &Q5);
   //getint();

      switch(Q5)
   {
    case 1:
     printf("Your are correct\n\n");
     point++;
     cp = point + 1;
     break;
     default:
     printf("You Suck!!\n\n");
     break;
   }


    printf("Gameover, Your final score : %d", cp);
    return 0;
}