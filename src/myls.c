#include <time.h>
#define NB_IMPLEMENTATION
#include <dirent.h>
#include "nb.h"

char **nb_getfiles(){
  const char* path = ".";
  DIR *dir = opendir(path);

  if (!dir) {
    fprintf(stderr, "Error opening dir '%s'", path);
    return NULL;
  }

  struct dirent *entry;

  while ((entry = readdir(dir)) != NULL){
    if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0) continue;
    printf("%s ", entry->d_name);
    nb_file file = nb_read_file_c(entry->d_name);
    printf("%zu\n", file.filesize);
  }
}

int main(void){
  nb_getfiles();
  return 0;
}
