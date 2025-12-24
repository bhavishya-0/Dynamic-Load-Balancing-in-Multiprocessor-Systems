#include <stdio.h>
int main() {
    int processors;
    int load[100];
    int i, max, min, maxIndex, minIndex;

    printf("Enter number of processors: ");
    scanf("%d", &processors);

    printf("Enter load for each processor:\n");
    for(i = 0; i < processors; i++) {
        printf("Processor %d: ", i);
        scanf("%d", &load[i]);
    }

    printf("\nInitial Load:\n");
    for(i = 0; i < processors; i++) {
        printf("Processor %d = %d\n", i, load[i]);
    }
    while(1) { 
        max = load[0];
        min = load[0];
        maxIndex = 0;
        minIndex = 0;
        for(i = 1; i < processors; i++) {
            if(load[i] > max) {
                max = load[i];
                maxIndex = i;
            }
            if(load[i] < min) {
                min = load[i];
                minIndex = i;
            }
        }
        if(max - min <= 1)
            break;

        load[maxIndex]--;
        load[minIndex]++;
    }

    printf("\nLoad After Balancing:\n");
    for(i = 0; i < processors; i++) {
        printf("Processor %d = %d\n", i, load[i]);
    }

    return 0;
}