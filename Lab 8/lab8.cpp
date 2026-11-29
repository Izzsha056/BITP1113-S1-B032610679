
#include <iostream>
using namespace std;

int main()
{
    int population;
    int births;
    int deaths;
    int years;

    double birthRate;
    double deathRate;
    double newPopulation;

    // Get starting population
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;

    while (population < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    // Get annual births
    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    // Get annual deaths
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    // Get number of projected years
    cout << "Enter number of projected years (Minimum 1): ";
    cin >> years;

    while (years < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }

    // Calculate birth rate and death rate
    birthRate = static_cast<double>(births) / population;
    deathRate = static_cast<double>(deaths) / population;

    // Calculate population for each year
    for (int i = 1; i <= years; i++)
    {
        newPopulation = population * (1 + birthRate) * (1 - deathRate);

        population = static_cast<int>(newPopulation);

        cout << "Projected population for Year " << i
            << " is " << population << endl;
    }

    return 0;
}
