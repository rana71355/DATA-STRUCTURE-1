#include <stdio.h> #include <stdbool.h> 
 #define MAX 100
 bool contains(int set[],
   int size,
 int element)
 {
 for (int i = 0;
 i < size; i++)
 {
 if (set[i] == element)
 {
 return true;
 }
 }
 return false;
 } 

