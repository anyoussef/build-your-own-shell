#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

/* Function Prototypes */
void tshell_loop(void);
char *read_line(void);
char **parse_tokens(char *input);
int tshell_exec(char **tokens);

/* Shell Function Prototypes */
char *echo();

/* Lifecycle of a shell
 * 1. read a line of input
 * 2. parse into tokens/arguments
 * 3. execute command */

void tshell_loop(void) {

  char *input_line;
  char **args;
  int status = 0;
  int i = 0;

  while (1) {
    puts("~-> ");
    input_line = read_line();
    /* args = parse_tokens(input_line); */
    /* status = tshell_exec(args); */

    free(input_line);
    free(args);

    if (i == 50)
      status = 1;

    if (status != 0)
      exit(status);

    ++i;
    usleep(50000);
  }
}

char *read_line() {

  // TODO read a line into a buffer for returning to be parsed

  return NULL;
}

/* char **parse_tokens(char *input) { return NULL; } */
/* int tshell_exec(char **tokens) { return NULL; } */
/* char *echo() { return NULL; } */

int main(int argc, char **argv) {

  // Load config

  // Run the loop
  tshell_loop();

  // Cleanup any memory

  // Exit gracefully
  return 0;
}
