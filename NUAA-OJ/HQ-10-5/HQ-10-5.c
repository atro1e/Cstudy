#include <stdio.h>
#include <stdlib.h>

typedef struct pal{
    char name[15];
    char date[10];
    int year;
    int monthAndDay;
}pal;


int cmp(const void *a,const void *b);

int main()
{
    int numOfPal,numOfSearch;
    scanf("%d %d",&numOfPal,&numOfSearch);

    pal arr[1001];

    for (int i = 0; i < numOfPal; i++) {
        scanf("%s %s",arr[i].name,arr[i].date);
        arr[i].year = arr[i].date[0] *1000 + arr[i].date[1] *100 + arr[i].date[2] * 10 + arr[i].date[3];
        arr[i].monthAndDay = arr[i].date[4] *1000 + arr[i].date[5] *100 + arr[i].date[6] * 10 + arr[i].date[7];
    }

    for (int i = 0; i < numOfSearch; i++) {
        int numOfMeet = 0;
        pal meetArr[1001];
        int rank;
        char dateChar[6];
        scanf("%d %s",&rank,dateChar);
        int date = dateChar[0]*1000 + dateChar[1] *100 +dateChar[2] *10 +dateChar[3];
        for (int j = 0; j < numOfPal; j++) {
            if (arr[j].monthAndDay == date) {
                meetArr[numOfMeet] = arr[j];
                numOfMeet ++;
            }
        }
        for (int k = 0; k < numOfMeet; k++) {
            qsort(meetArr, numOfMeet, sizeof(pal), cmp);
        }
        printf("%s\n",meetArr[rank - 1].name);
    }
}

int cmp(const void *a,const void *b)
{
    pal *numa = (pal *)a;
    pal *numb = (pal *)b;
    if (numb ->year == numa->year) {
      return numa -> monthAndDay - numb-> monthAndDay;
    } 
    return numa ->year - numb->year;
}
