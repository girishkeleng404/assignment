#include <stdio.h>

int main() {
    char ch;

    printf("Enter any character: ");
    scanf("%c", &ch);

  
    if (ch >= '0' && ch <= '9') {
        printf("You entered a number.\n");
    }
    
    else if (ch >= 'A' && ch <= 'Z') {
        printf("You entered an uppercase character.\n");
    }
  
    else if (ch >= 'a' && ch <= 'z') {
        printf("You entered a lowercase character.\n");
    }
 
    else {
        printf("You entered a special character.\n");
    }

    return 0;
}

