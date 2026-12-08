// Online C compiler (editor)
// Write and run C online using this editor.

#include <stdio.h>

int main(){
    int minutes,minute=0,hour=0;
    printf("input number of minutes:");
    scanf("%d",&minutes);
    minute=minutes/60;
    hour=minutes%60;
    printf("You have %d minutes and %d hour",minute,hour);
    return 0;
}
