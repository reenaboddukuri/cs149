#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  if(argc < 2){
    printf("User forgot to pass an argument for sleep");
    exit(1);
  }

  sleep(atoi(argv[1]));
  exit(0);
}
