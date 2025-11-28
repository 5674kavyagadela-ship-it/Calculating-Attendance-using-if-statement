#include <stdio.h>
#include <conio.h>
int main() {    
int attendance;    
printf("Enter your attendance percentage: ");    
scanf("%d", &attendance);    
if(attendance >= 75) {        
printf("You are eligible to write the exam.\n");    
}  
getch();  
return 0;
}
