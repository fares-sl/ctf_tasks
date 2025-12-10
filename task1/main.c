#include<stdio.h>
#include<stdlib.h>


char * gets(char *);
void setup();
void leave();

void win() {
    puts("not the right place to jump in");
    leave();
    system("cat flag");
}

int main(){
    setup();
    char buf[8];
    printf("address of win function: %p\n", &win);
    gets(buf);
    return 0;
}


void setup(){
    setbuf(stdout, NULL);
    setbuf(stdin, NULL);
    setbuf(stderr, NULL);
}


void leave(){
    exit(1);
}
