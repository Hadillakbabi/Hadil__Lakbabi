#ifndef TIMESERIESDATASET_H
#define TIMESERIESDATASET_H

#include <iostream>
#include <vector>

using namespace std;

double euclideanDistance(const vector<double>& x,
                         const vector<double>& y);

double dtw(const vector<double>& x,
           const vector<double>& y);

class TimeSeriesDataset {
private:
    bool znormalise;
    bool isTrain;

    vector<vector<double>> data;
    vector<int> labels;

    int maxlength;
    int numberOfSamples;

public:
    TimeSeriesDataset();
    TimeSeriesDataset(bool, bool);

    vector<double> normalise(vector<double>);

    void addTimeSeries(vector<double>, int);
    void addTimeSeries(vector<double>);

    const vector<vector<double>>& getData() const;
    const vector<int>& getLabels() const;

    int getNumberOfSamples() const;
    int getMaxLength() const;

    const vector<double>& getTimeSeries(int index) const;
    int getLabel(int index) const;
};

#endif