#include "TimeSeriesGenerator.h"

TimeSeriesGenerator::TimeSeriesGenerator():seed(0) {
    srand(seed);
}

TimeSeriesGenerator::TimeSeriesGenerator(int _seed)
    : seed(_seed) {
    srand(seed);
}

void TimeSeriesGenerator::printTimeSeries(
    const vector<double>& serie) {

    for (double valeur : serie) {
        cout << valeur << " ";
    }

    cout << endl;
}