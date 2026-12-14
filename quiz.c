#include<stdio.h>
#include<ctype.h>

//structure to hold each question's data//
typedef struct{
    char question[256];
    char options[4][100];
    char correctOption;
}
Quiz_question;

int main()
{
    //array of the quiz questions//
    
Quiz_question quiz[]={
    {
        "Which planet is known as the red planet?",
    {"A. Venus\n","B. Mars\n", "C. Jupiter\n", "D.saturn\n"},
 'B'
    },
{ 
     "who is credited with creating the C programing language?",
    { "A. Dennis ritchie\n","B. Bjarne stroustrup\n", "C. James gosling\n","D. guido van rossum\n"},
  'A'
},
{
    "what is the size of an int data type on most modern 64-bit system?",
    {"A. 2 bytes\n","B. 4 bytes,\n", "C. 8 bytes\n", "D. 16 bytes\n"},
    'B'
},
{ 
    "which symbol is used to denote a preprocessor directive in C?",
    {"A. $\n", "B. @\n", "C. #\n","D. &\n"},
    'C'
},
{
       "what is the capital city of japan?",
    {"A. seoul\n", "B. Beijing\n", "C. Bankok\n", "D. Tokyo\n"},
    'D'
},
};
      
          int totalquestions= sizeof(quiz)/ sizeof(quiz[0]);
          int score=0;
          char userAnswer;
        
    printf("=========================\n");
    printf("   WELCOME TO THE C QUIZ GAME \n");
    printf("=========================\n");
        
// loop through each question
for(int i=0; i<totalquestions; i++)
{
    printf("Q%d: %s\n", i+1, quiz[i].question);

    // print the 4 options
  for(int j=0; j<4; j++)
  {printf(" %s\n", quiz[i].options[j]);}
  
  //get the user output( leading space ignores leftover newlines)
   printf(" Enter your answer A,B,C,orD):");
   scanf("%c",& userAnswer);
   while (getchar() !='\n');
   
  userAnswer = toupper(userAnswer);

   //Validate Answer
   if(userAnswer== quiz[i].correctOption)
  { 
    printf("correct!\n\n");
    score++;
  }
  else{
    printf("wrong! the correct answer was %c.\n\n",quiz[i].correctOption);
  }
}
 
 //Display final results
 float percentage =((float)score/totalquestions)*100;
 printf("==================\n");
 printf("Quiz over!\n");
 printf("your score: %d out of %d(%.2f%%)\n",score,totalquestions, percentage );
 printf("==================\n");

return 0;
}