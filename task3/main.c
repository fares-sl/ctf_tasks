#include<stdio.h>
#include<stdlib.h>

void setup();


int main(){
    setup();
    int p = 0x69f5c9b4;
    char buf[0x200];
    puts("now how can you pass a big value for p");
    puts("try making p = 0x69f5c94c");
    fgets(buf,sizeof(buf),stdin);
    printf(buf,&p);
    if(p == 0x69f5c94c){
       puts("nice work, here's your flag");
       system("cat flag");
   }
   else{
      puts("try the %hhn format specifier to modify only one byte");
   }
    return 0;
}


void setup(){
   setbuf(stdout, NULL);
   setbuf(stdin, NULL);
   setbuf(stderr, NULL);
}
