#include<stdio.h>
int main(){
    float total,attend,per;
    int extra=0,miss=0;
    printf(" College Attendance Calculator \n\n");
    printf("Total Classes are held:");
    scanf("%f",&total);
    printf("Enter classes attended:");
    scanf("%f",&attend);
    if(attend>total){
        printf("\n Input not valid! Attended classes cannot be more than total classes.\n");
        return 0;
    }
    per=(attend/total) * 100;
    printf("\n Your current attendance is:%.2f%%\n",per);
    if(per<75){
        printf("Status: Shortage! Your attendance is below 75%%.\n");
        while(per<75){
            attend++;
            total++;
            extra++;
            per=(attend/total)*100;
        }
        printf("You need to attend %d more classes continuously to reach 75%%.\n",extra);
    }
    else{
        printf("Status: Safe! Your attendance is above 75%%.\n");
        while(per>=75){
            total++;
            per=(attend/total)*100;
            if(per>=75){
                miss++;
            }
        }
        printf("You can safely miss the next %d classes.\n",miss);
    }
    return 0;
}

