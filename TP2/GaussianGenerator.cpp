#include "GaussianGenerator.h"
#include <cmath>
#include <cstdlib>

GaussianGenerator::GaussianGenerator()
    : TimeSeriesGenerator(), moyenne(0), ecartType(1) {}

GaussianGenerator::GaussianGenerator(
    int _seed, double _moyenne, double _ecartType):TimeSeriesGenerator(_seed),moyenne(_moyenne),ecartType(_ecartType) {}

vector<double> GaussianGenerator::generateTimeSeries(int n) {
    vector<double> serie;
    for (int i = 0; i < n; i++) {
        double u1 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double u2 = (rand() + 1.0) / (RAND_MAX + 1.0);
        double z = sqrt(-2 * log(u1)) * cos(2 * 3.14159 * u2);
        serie.push_back(moyenne + ecartType * z);
    }

    return serie;
}
