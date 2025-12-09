
#include <iostream>
using namespace std;

int main() {
    int temperature;

    cout << "Enter the temperature in Celsius: ";
    cin >> temperature;

    if (temperature >= 40) {
        cout << "Stay indoors! It's extremely hot and could be dangerous to health." << endl;
    } 
    else if (temperature >= 30 && temperature <= 39) {
        cout << "Drink plenty of water to stay hydrated in the hot weather." << endl;
    } 
    else if (temperature >= 20 && temperature <= 29) {
        cout << "The weather is pleasant and suitable for outdoor activities." << endl;
    } 
    else {
        cout << "Wear warm clothes to stay comfortable in the cooler weather." << endl;
    }

    return 0;
}
            