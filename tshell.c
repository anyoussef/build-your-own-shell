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

  for (;;) {
    // puts("~-> ");

    input_line = read_line();
    if (input_line == NULL) {
      printf("Error reading input\n");
      exit(-1);
    }

    /* args = parse_tokens(input_line); */
    /* status = tshell_exec(args); */

    printf("%s\n", input_line);

    free(input_line);
    free(args);

    if (status != 0)
      exit(status);
  }
}

char *read_line(void) {
  // Set untilitizaed pointers to NULL
  char *buffer = NULL;
  size_t len = 0;

  if (getline(&buffer, &len, stdin) == -1) {
    free(buffer);
    return NULL;
  }
  return buffer;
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
