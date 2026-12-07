#include "StepGenerator.h"
#include <cstdlib>

StepGenerator::StepGenerator() {}

vector<double> StepGenerator::generateTimeSeries(int n) {

    vector<double> serie;
    if (n <= 0) {
        return serie;
    }
    serie.push_back(0);
    for (int i = 1; i < n; i++) {
        if (rand() % 2 == 0) {
            serie.push_back(rand() % 101);
        } else {
            serie.push_back(serie[i - 1]);
        }
    }

    return serie;
}