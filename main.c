#include<stdio.h>
#include<time.h>
#include<string.h>
#include<windows.h>

void fill_time(char*, int);

int main(){ 
    char time[50];
    
    int format;
    printf("\nChoose the time format:");
    printf("\n1. 12-hour format(default)\n2. 24-hour format\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &format);
    
    printf("\n\nPress Ctrl+C to exit...\n\n");
    
    while(1) {
        system("cls");  // Clear console
        fill_time(time, format);
        printf("%s\n", time);
        Sleep(1000);  // Wait 1 second (1000 milliseconds)
    }
    return 0;

}
void fill_time(char* buffer, int format){
    time_t RawTime;
    struct tm *Current_time;

    time(&RawTime);
    Current_time = localtime(&RawTime);


    if(format == 2)
        strftime(buffer, 50, "Current Time: %H:%M:%S", Current_time);
    else
        strftime(buffer, 50, "Current Time: %I:%M:%S %p", Current_time);
}
    

