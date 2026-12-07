#ifndef TIMESERIESGENERATOR_H
#define TIMESERIESGENERATOR_H

#include <iostream>
#include <vector>
#include <cstdlib>

using namespace std;

class TimeSeriesGenerator {
private:
    int seed;

public:
    TimeSeriesGenerator();
    TimeSeriesGenerator(int);
    virtual ~TimeSeriesGenerator() = default;
    virtual vector<double> generateTimeSeries(int) = 0;
    static void printTimeSeries(const vector<double>&);
};

#endif