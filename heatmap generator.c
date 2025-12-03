#include <stdio.h>

int main() {
    char *days[] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday"};
    int hr[7];

    printf("\nEnter the no. of hours worked each day:\n\n");

    for (int i = 0; i < 7; i++) {
        printf("%s: ", days[i]);
        scanf("%d", &hr[i]);
        if(hr[i]>=24){
            printf("Please enter a valid no. of hours\n");
            printf("%s: ", days[i]);
            scanf("%d", &hr[i]);
        }
    }

    printf("\n WEEKLY PRODUCTIVITY PROGRESS HEATMAP \n\n");

    for (int i = 0; i < 7; i++) {
        printf("%s : ", days[i]);

        for (int j = 0; j < hr[i]; j++) {
            printf("*");
        }
        printf("\n");
    }
    printf("\n --------PRODUCTIVITY TRACK OF THE WEEK---------\n\n");

    int highest=hr[0];
    int index1;
    int lowest=hr[6];
    int index2;

    for(int i=0; i<7; i++){
        if(hr[i]>highest){
            highest=hr[i];
            index1=i;
        }
        if(hr[i]<lowest){
            lowest=hr[i];
            index2=i;
        }
    }
    printf("\nHighest Productivity (%d hrs):\n", highest);
    for (int i = 0; i < 7; i++) {
        if (hr[i] == highest)
            printf("%s\n", days[i]);
    }
    printf("\nWELL DONE! YOU'VE WORKED REALLY HARD!\n\n");
    printf("---------------------------------------------------------\n");
    printf("\nLowest Productivity (%d hrs):\n", lowest);
    for (int i = 0; i < 7; i++) {
        if (hr[i] == lowest)
            printf("%s\n", days[i]);
    }
    printf("KEEP GOING!YOU'VE GOT MORE POTENTIAL\n\n");
    
    int sum=0;
    for(int i=0; i<7; i++){
        sum+=hr[i];
    }
    int avg=sum/7;
    printf("---------------------------------------------------------\n");
    printf("Total no. of hours worked in the entire week= %d\n", sum);
    printf("Average no. of hours worked=%d\n", avg);

    printf("\n--------- WEEKLY REMARKS --------\n");

    if (avg == 0) {
        printf("You did not work at all this week.\n");
        printf("Try doing small tasks each day to build consistency.\n");
    }
    else if (avg < 3) {
        printf("Very Low Productivity.\n");
        printf("Start with small goals and build your routine.\n");
    }
    else if (avg < 6) {
        printf("Decent Productivity.\n");
        printf("You're doing okay, but you can definitely improve.\n");
    }
    else if (avg < 10) {
        printf("Good Productivity!\n");
        printf("Well done! You're showing consistency.\n");
    }
    else {
        printf("Excellent Productivity!\n");
        printf("You've worked extremely hard! Keep it up.\n");
    }

    printf("\n-------------------------------------------------------\n");

    return 0;
}