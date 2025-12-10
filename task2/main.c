#include<stdlib.h>
#include<stdio.h>

void setup();

int main(){
    setup();
    int p = 0x200;
    char buf[0x100];
    puts("try modifying value of p using a format specifier");
    fgets(buf,sizeof(buf),stdin);
    printf(buf,&p);
    if(p == 0x10){
        puts("nice work using the %n format specifier");
        system("cat flag");
    }
    else{
        puts("try using the %n format specifier");
    }
    return 0;
}

void setup(){
    setbuf(stdout, NULL);
    setbuf(stdin, NULL);
    setbuf(stderr, NULL);
}
