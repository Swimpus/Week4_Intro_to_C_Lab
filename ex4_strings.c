# include <string.h>
# include <stdio.h>


int main(void) {
    char first[32];
    char last[32];
    char full[72];


    printf("Enter your first name:\n");
    fscanf(stdin,"%31s",first);
    printf("Enter your last name:\n");
    fscanf(stdin,"%31s",last);



    strncpy(full, last, (sizeof(full)-1));
    strncat(full, first,(sizeof(full)-strlen(full)-1));

    printf("%s",full)

}

