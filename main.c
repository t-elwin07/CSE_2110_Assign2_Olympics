#include <stdio.h>
#include <string.h>

int GetMenuChoice ();
int DistanceMedalist(char SkiJumpWinner[]);
float TimeMedalist(char SprintWinner[]);
float GetAverage();

int main(void) {
    int selection = GetMenuChoice();
    printf("you made selection %d\n", selection);
    if (selection == 1) {
        char SkiJumpWinner[100];
    int result = DistanceMedalist(SkiJumpWinner);
    if (result == -1) return 0;
    printf("%s", SkiJumpWinner);
    return 0;
    } else if (selection == 2) {
        char SprintWinner[100];
        int result = TimeMedalist(SprintWinner);
        if (result == -1) return 0;
        printf("%s", SprintWinner);
        return 0;
    } else if (selection == 3) {
        printf("the average is: %.2f\n", GetAverage());
    } else {
        //quit
        printf("thank you, come again\n");
    }

}
//asks user for the names and distance of two ski jumpers
//returns the name and result of the winner
//parameters: the char "SkiJumpWinner" to store the string to be returned and printed in main()
int DistanceMedalist(char SkiJumpWinner[]) {
    char name1[50];
    char name2[50];
    float distance1 = 0, distance2 = 0;
    printf("please enter the name of the first athlete: (first [space] last)\n");
    fgets(name1, 50, stdin);
    name1[strlen(name1)-1] = '\0';
    printf("please enter the distance for this athlete's ski jump: (m)\n");
    scanf("%f", &distance1);
    fflush(stdin);
    printf("please enter the name of the second athlete: (first [space] last)\n");
    fgets(name2, 50, stdin);
    name2[strlen(name2)-1] = '\0';
    printf("please enter the distance for this athlete's ski jump: (m)\n");
    scanf("%f", &distance2);
    fflush(stdin);

    if (distance1 == distance2) {
        printf("the athletes tied.\n");
        return -1;
    } else if (distance1 > distance2) {
        sprintf(SkiJumpWinner, "%s won with a distance of %.2fm", name1, distance1);
        return 1;
    } else {
        sprintf(SkiJumpWinner, "%s won with a distance of %.2fm", name2, distance2);
        return 2;
    }


}
//same for the ski jump, but with sprinters and their corresponding times
//return: the name and time of the winner in the parameter SprintWinner[]
//parameter: the char array "SprintWinner" to store the winner result
float TimeMedalist(char SprintWinner[]) {
    char name1[50];
    char name2[50];
    float time1 = 0, time2 = 0;
    printf("please enter the name of the first athlete: (first [space] last)\n");
    fgets(name1, 50, stdin);
    name1[strlen(name1)-1] = '\0';
    printf("please enter this athlete's sprint time: (s)\n");
    scanf("%f", &time1);
    fflush(stdin);
    printf("please enter the name of the second athlete: (first [space] last)\n");
    fgets(name2, 50, stdin);
    name2[strlen(name2)-1] = '\0';
    printf("please enter this athlete's sprint time: (s)\n");
    scanf("%f", &time2);
    fflush(stdin);

    if (time1 == time2) {
        printf("the athletes tied.\n");
        return -1;
    } else if (time1 < time2) {
        sprintf(SprintWinner, "%s won with a distance of %.2fm", name1, time1);
        return 1;
    } else {
        sprintf(SprintWinner, "%s won with a distance of %.2fm", name2, time2);
        return 2;
    }
}

int GetMenuChoice() {
    int choice = 0;
    while (choice < 1 || choice > 4) {
        printf("1 - ski jump\n");
        printf("2 - sprint\n");
        printf("3 - average of three\n");
        printf("4 - quit\n");
        printf("please enter choice: \n");
        scanf("%d", &choice);
        if (choice < 1 || choice > 4) printf("invalid choice, please try again\n\n");
    }
    return choice;
}
//asks user for three INTs and prints the average in main()
//return: the average of the user inputted numbers
//parameters: none
float GetAverage() {
    float Num1, Num2, Num3;
    printf("please enter distance 1: (m)\n");
    scanf("%f", &Num1);
    printf("please enter distance 2: (m)\n");
    scanf("%f", &Num2);
    printf("please enter distance 3: (m)\n");
    scanf("%f", &Num3);
     return (Num1 + Num2 + Num3) / 3.0;

}