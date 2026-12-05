#include <stdio.h>
int main(){
  FILE *fp;
fp=fopen("data.txt","w");
if(fp==NULL){
printf("file cannot be opened");
return 0;
}
fprint("hello world!\n");
fclose(fp);
printf("Data written sucessfully");
return 0;
}
