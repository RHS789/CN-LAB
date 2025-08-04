#include <stdio.h>
#include <string.h>

int main() {
    int i = 0, j = 0, n;
    char a[20], b[50], u[50];

    printf("Enter STRING:\n");
    scanf("%s", a);
    n = strlen(a);

    b[0] = 'x';  
    b[1] = 'x';
    j = 2;  

    while (a[i] != '\0') {
        if (a[i] == 'x' && a[i+1] == 'x') {
            b[j] = 'x';
            b[j+1] = 'x';
            j += 2;  
        } else {
            b[j] = a[i];  
            j++;
        }
        i++;
    }

    b[j] = 'x';
    b[j+1] = 'x';
    b[j+2] = '\0';

    printf("\nFrame after stuffing:\n");
    printf("%s\n", b);

    i = 0;  
    j = 0;  

    while (b[i] != '\0') {
        if (b[i] == 'x' && b[i+1] == 'x') {
            i += 2;  
        } else {
            u[j] = b[i];  
            j++;
            i++;
        }
    }

    u[j] = '\0';  

    printf("\nUnstuffed Data is: %s\n", u);

    return 0;
}

