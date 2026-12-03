#include <stdio.h>
#include "shell.h"

int main(void) {
    printf("Starting C_shell...\n");

    shell_init();

    shell_run();

    printf("Exit c_shell...\n");

    return 0;
}