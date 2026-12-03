#include <stdio.h>
#include <stdlib.h>
#include "shell.h"

void shell_init(void){
    printf("Initializing c_shell...\n");
}

//run the shell
void shell_run(void){
    char *line = NULL; //points to input buffer
    size_t capacity = 0; //track buffer size

    //keeps shell running
    while (1) {
        printf("c_shell$ ");
        fflush(stdout);

        ssize_t length = getline(&line, &capacity, stdin);

        //end of file length = -1
        if (length == -1) {
            printf("\n");
            break;
        }

        printf("You entered: %s", line);
    }

    free(line);
}