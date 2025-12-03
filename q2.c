#include <stdio.h>

int calculateFuel(int fuel, int consumption, int recharge, int solarBonus, int Currplanet, int totalPlanets)
{
    if (Currplanet > totalPlanets)
        return 1;

    int newfuel = fuel - consumption + recharge;

    if (Currplanet % 4 == 0)
    {
        newfuel += solarBonus;
        printf("Solar Recharge activated at Planet %d! Gained %d fuel.\n", Currplanet, solarBonus);
    }

    if (newfuel <= 0)
    {
        printf("Planet %d: Fuel Remaining = %d. Journey failed due to fuel exhaustion.\n", Currplanet, newfuel);
        return 0;
    }

    printf("Planet %d: Fuel Remaining = %d\n", Currplanet, newfuel);

    return calculateFuel(newfuel, consumption, recharge, solarBonus, Currplanet + 1, totalPlanets);
}

int main()
{
    int initialFuel, fuelConsumption, fuelRecharge, solarBonus, totalPlanets;

    printf("Enter Initial Fuel: ");
    scanf("%d", &initialFuel);
    printf("Enter Fuel Consumption For One Planet: ");
    scanf("%d", &fuelConsumption);
    printf("Enter Fuel Recharge: ");
    scanf("%d", &fuelRecharge);
    printf("Enter Solar Bonus After 4 Planets: ");
    scanf("%d", &solarBonus);
    printf("Enter Total Number Of Planets to Travel: ");
    scanf("%d", &totalPlanets);

    printf("====Journey====\n");
    int Journey = calculateFuel(initialFuel, fuelConsumption, fuelRecharge, solarBonus, 1, totalPlanets);
    if (Journey)
    {
        printf("SUCCESS! The spacecraft completed its journey to all %d planets.\n", totalPlanets);
    }
}
