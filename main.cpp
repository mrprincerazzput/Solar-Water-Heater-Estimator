#include <iostream>
#include <iomanip>
#include <string>
#include <stdexcept>
using namespace std;

// structure create for site deatils 

struct Site {
    string location;
    double capacity;
    double dailyUsage;
    double weatherFactor;
};

// class to estimate savings and payback period
class Estimator {
private:
    const double tariff = 8.0;
    const double efficiency = 0.75;
    const double energyPerLitre = 0.04;

public:

    // case 1 ... Overloading function to calculate savings based on capacity only
    double saving(double capacity) {

        if (capacity <= 0)
            throw invalid_argument("Capacity must be positive");

        return capacity * energyPerLitre *
               365 * tariff * efficiency;
    }

    // case 2 ... Overloading function to calculate savings using capacity and usage
    double saving(double capacity, double usage) {

        if (capacity <= 0 || usage <= 0)
            throw invalid_argument("Capacity and usage must be positive");

        return capacity * usage * energyPerLitre *
               365 * tariff * efficiency;
    }

    // case 3 ... Overloading function to calculate savings using capacity, usage and weather

    double saving(double capacity, double usage,
                  double weather) {

        if (capacity <= 0 || usage <= 0)
            throw invalid_argument("Capacity and usage must be positive");

        if (weather <= 0 || weather > 1)
            throw invalid_argument("Weather factor must be between 0 and 1");

        return capacity * usage * energyPerLitre *
               365 * tariff * efficiency * weather;
    }

    // case 4 ... Function to generate savings report
    void report(const Site& s, double heaterCost) {

        if (heaterCost <= 0)
            throw invalid_argument("Heater cost must be positive");

        // Per year saving calculation based on capacity, daily usage and weather factor
        double yearlySaving = saving(
            s.capacity,
            s.dailyUsage,
            s.weatherFactor
        );

        if (yearlySaving <= 0)
            throw invalid_argument("Yearly saving must be positive");

        // Calculate payback period
        double payback = heaterCost / yearlySaving;

        // Display formatted report
        cout << fixed << setprecision(2);

        cout << "\n";

        cout << "       SOLAR WATER HEATER ESTIMATOR       \n";


        cout << "Location        : " << s.location << endl;
        cout << "Capacity        : " << s.capacity << " litres" << endl;
        cout << "Daily Usage     : " << s.dailyUsage << endl;
        cout << "Weather Factor  : " << s.weatherFactor << endl;

        cout << "...................................\n";

        cout << "Yearly Saving   : Rs. "
             << yearlySaving << endl;

        cout << "Heater Cost     : Rs. "
             << heaterCost << endl;

        cout << "Payback Period  : "
             << payback << " years" << endl;
        
        cout<<"\n \n \n";
        cout<<"Report generated successfully!"<<endl;
    }
};

// Main function
int main() {

    try {

        Site s;
        double heaterCost;

        cout << "\n    SOLAR WATER HEATER SAVINGS ESTIMATOR  \n";


        // Enterimg in site details
        cout << "Enter location: ";
        getline(cin, s.location);

        if (s.location.empty())
            throw invalid_argument("Location cannot be empty");

        cout << "Enter heater capacity (litres): ";
        cin >> s.capacity;

        cout << "Enter daily usage: ";
        cin >> s.dailyUsage;

        cout << "Enter weather factor (0-1): ";
        cin >> s.weatherFactor;

        cout << "Enter heater cost (Rs.): ";
        cin >> heaterCost;

        // Check input validity
        if (cin.fail())
            throw invalid_argument("Please enter valid numeric values");

        // object of estimater 
        Estimator e;

        // Generate report
        e.report(s, heaterCost);

    }

    catch (const exception& ex) {

        cout << "\nERROR: " << ex.what() << endl;
    }
    return 0;
}
