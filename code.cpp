/******************************
 * Выполнил работу: Кузьмин В.С. *
 * Вариант: №10                  *
 *******************************/
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  const double calculationTemperature = 373.0;
  const double coeffFirst = 14.52;
  const double coeffSecond = 5.14;
  const double pressureExp = 4.0;
  const double gammaExp = 1.0 / 6.0;
  const double lambdaExp = 2.0 / 3.0;

  double molarMass, criticalTemp, criticalPressure, specificHeat;
  double gammaValue, bracketTerm, lambdaValue;

  cout << "Enter Molar mass (M): ";
  cin >> molarMass;
  cout << "Enter Critical temperature (Tc): ";
  cin >> criticalTemp;
  cout << "Enter Critical pressure (Pc): ";
  cin >> criticalPressure;
  cout << "Enter Specific heat capacity (Cp): ";
  cin >> specificHeat;

  gammaValue = sqrt(molarMass) * pow(criticalTemp / pow(criticalPressure, pressureExp), gammaExp);
  bracketTerm = (coeffFirst * calculationTemperature / criticalTemp) - coeffSecond;
  lambdaValue = (specificHeat / gammaValue) * pow(bracketTerm, lambdaExp);

  cout << fixed << setprecision(2);
  cout << "Thermal conductivity (Lambda): " << lambdaValue << endl;

  return 0;
}
