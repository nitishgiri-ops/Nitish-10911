#include <stdio.h>

void displayReport(int count[])
{
    int total;

    printf("\n--- Toll Booth Vehicle Count Report ---\n");
    printf("Bike   : %d\n", count[0]);
    printf("Car    : %d\n", count[1]);
    printf("Bus    : %d\n", count[2]);
    printf("Truck  : %d\n", count[3]);

    total = count[0] + count[1] + count[2] + count[3];
    printf("Total Vehicles : %d\n", total);
}

int main()
{
    int vehicleCount[4] = {0, 0, 0, 0};
    int vehicle;

    printf("Toll Booth Vehicle Count System\n");
    printf("1. Bike\n");
    printf("2. Car\n");
    printf("3. Bus\n");
    printf("4. Truck\n");
    printf("Enter 0 to stop\n");

    
    while (1)
    {
        printf("\nEnter vehicle type: ");
        scanf("%d", &vehicle);

        if (vehicle == 0)
        {
            break;  
        }
        else if (vehicle >= 1 && vehicle <= 4)
        {
            vehicleCount[vehicle - 1]++;  
        }
        else
        {
            printf("Invalid input! Please enter 1 to 4.");
        }
    }

    
    displayReport(vehicleCount);

    return 0;
}