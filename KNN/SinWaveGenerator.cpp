#include "SinWaveGenerator.h"
#include <cmath>

SinWaveGenerator::SinWaveGenerator():A(1), w(1), phi(0) {}
SinWaveGenerator::SinWaveGenerator(double _A, double _w, double _phi):A(_A), w(_w), phi(_phi) {}
vector<double> SinWaveGenerator::generateTimeSeries(int n) {
    vector<double> serie;
    for (int i = 0; i < n; i++) {
        double valeur = A * sin(w * i + phi);
        serie.push_back(valeur);
    }
    return serie;
}