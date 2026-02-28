#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <unistd.h>

#define MAX_PATH 4096



void expand_path(const char *input, char *output) {
  if (input[0] == '~') {
    const char *home = getenv("HOME");
    if (!home) {
        fprintf(stderr, "Error: HOME not set\n");
        exit(1);
      }
    snprintf(output, MAX_PATH, "%s%s", home, input + 1);
  } else {
    strncpy(output, input, MAX_PATH - 1);
    output[MAX_PATH - 1] = '\0';
  }
}



void cmd_add(const char *path) {
  char resolved[MAX_PATH];
  expand_path(path, resolved);
  printf("ADD: %s\n", resolved);
}


void cmd_query(const char *query) {
  printf("QUERY: %s\n", query);
}



int main(int argc, char *argv[]) {
  if (argc < 2) {
    fprintf(stderr,
    "Usage:\n"
    "  a <folder>\n"
    "  a add <folder>\n");
    return 1;
  }
  if (strcmp(argv[1], "add") == 0) {
    if (argc != 3) {
      fprintf(stderr,
      "Usage: a add <folder>\n");
      return 1;
    }
    cmd_add(argv[2]);
    return 0;
  }
  cmd_query(argv[1]);
  return 0;
}
