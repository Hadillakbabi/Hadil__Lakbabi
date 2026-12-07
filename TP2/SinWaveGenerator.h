#ifndef SINWAVEGENERATOR_H
#define SINWAVEGENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

using namespace std;

class SinWaveGenerator:public TimeSeriesGenerator {
private:
    double A;
    double w;
    double phi;

public:
    SinWaveGenerator();
    SinWaveGenerator(double A,double w,double phi);
    vector<double> generateTimeSeries(int n) override;
};

#endif