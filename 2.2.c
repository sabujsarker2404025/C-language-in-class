#include<stdio.h>
int main(){
         char c;
         printf("Enter your value:");
         scanf("%c",&c);
         if('A'<=c&&'Z'>=c) printf("Uppercase");
         else if('a'<=c&&'z'>=c) printf("Lowercase");
         else if('0'<=c&&'9'>=c) printf("Digit");
         else printf("Special symbol");


return 0;
}
