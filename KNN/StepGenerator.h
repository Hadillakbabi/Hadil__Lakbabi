#ifndef STEPGENERATOR_H
#define STEPGENERATOR_H

#include "TimeSeriesGenerator.h"
#include <vector>

using namespace std;

class StepGenerator:public TimeSeriesGenerator {
public:
    StepGenerator();
    vector<double> generateTimeSeries(int n) override;
};

#endif