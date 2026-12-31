#include<stdio.h>
#include<string.h>

int main()
{
  char str1[50],str2[50],copy[50];

  printf("Enter first string:");
  scanf("%s",str1);

  printf("Enter second string:");
  scanf("%s",str2);

  strcpy(copy,str1);
//Concatenation
  strcat(str1,str2);
  printf("Concatenated String = %s\n", str1);
//Comparison
  if(strcmp(copy, str2)==0)
    printf("Strings are equal");

  else
    printf("Strings are not equal");

  return 0;
}