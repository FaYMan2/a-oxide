#include<stdlib.h>
#include<stdio.h>
#include<threads.h>

#include "uthash.h"

FILE *db = NULL;

void get_db(){
  const char* DB_PATH = getenv("A_DB_PATH");
  if(DB_PATH == NULL){
    fprintf(stderr, "Error: A_DB_PATH environment variable is not set\n");
    exit(EXIT_FAILURE);
  }
  db = fopen(DB_PATH, "r+");
  if(db == NULL){
    fprintf(stderr, "Error: Could not open database file at path %s\n", DB_PATH);
    exit(EXIT_FAILURE);
  }

  return db;
}

void add_path(const char* path){

}


void find_path(const char* path){

}
