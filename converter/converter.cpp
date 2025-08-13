#include <iostream>
using namespace std;

int mode, choice, select;
double temp, result, currency;
double USD, GHS, EUR;

int main(){
    while(true){
        cout << "BASIC CONVERTER" << endl;
        cout << "Choose the conversion mode( 1 or 2): " << endl;
        cout << "1. TEMPERATURE CONVERTER" << endl;
        cout << "2. CURRENCY CONVERTER" << endl;
        cin >> mode;

    if(mode == 1){
        cout << "TEMPERATURE CONVERTER" << endl;
        cout << "Choose the conversion (1 or 2)" << endl;
        cout << "1. Celsius to Fahrenheit" << endl;
        cout << "2. Fahrenheit to Celsius" << endl;
        cin >> choice;

        switch(choice){
            case 1:
                cout << "Enter the value" << endl;
                cin >> temp;
                result = (9.0 / 5.0) * temp + 32;
                cout << temp << " Celsius is " << result << " Fahrenheit" << endl;
                break;

            case 2:
                cout << "Enter the value" << endl;
                cin >> temp;
                result = (5.0 / 9.0) * (temp - 32);
                cout << temp << " Fahrenheit is " << result << " Celsius" << endl;
                break;

            default:
                cout << "Your input is invalid. Enter 1 or 2" << endl;
        }
    }

    if(mode == 2){
        cout << "CURRENCY CONVERTER" << endl;
        cout << "Select the currency conversion (1 - 6)" << endl;
        cout << "1. USD to GHS" << endl;
        cout << "2. USD to EUR" << endl;
        cout << "3. EUR to USD" << endl;
        cout << "4. EUR to GHS" << endl;
        cout << "5. GHS to USD" << endl;
        cout << "6. GHS to EUR" << endl;
        cin >> select ;

        switch(select) {
            case 1:
                cout << "Enter the amount" << endl;
                cin >> USD;
                result = 15.5 * USD;
                cout << "$" << USD <<" in Ghana cedis is GHS" << result << endl;
                break;

            case 2:
                cout << "Enter the amount" << endl;
                cin >> USD;
                result = 0.92 * USD;
                cout << "$" << USD <<" in Euros is " << result << endl;
                break;

            case 3:
                cout << "Enter the amount" << endl;
                cin >> EUR;
                result = 1.08 * EUR;
                cout << "EUR " << EUR <<" in Dollars is $" << result << endl;
                break;

            case 4:
                cout << "Enter the amount" << endl;
                cin >> EUR;
                result = 16.83 * EUR;
                cout << "EUR" << EUR <<" in Ghana cedis is GHS" << result << endl;
                break;

            case 5:
                cout << "Enter the amount" << endl;
                cin >> GHS;
                result = 0.064 * GHS;
                cout << "GHS" << GHS <<" in Dollars is $" << result << endl;
                break;

            case 6:
                cout << "Enter the amount" << endl;
                cin >> GHS;
                result = 0.059 * GHS;
                cout << "GHS" << GHS <<" in Euros is EUR " << result << endl;
                break;

            default:
                cout << "Your input is invalid. Enter 1 - 6" << endl;

            }
    }
    else{
        cout << "Invalid input. Try again" << endl;
        break;
    }
    }


return 0;
}
