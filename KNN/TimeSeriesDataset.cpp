#include "TimeSeriesDataset.h"
#include <cmath>
#include <algorithm>
#include <limits>
#include <stdexcept>

TimeSeriesDataset::TimeSeriesDataset()
    : znormalise(false), isTrain(false),
      maxlength(0), numberOfSamples(0) {}

TimeSeriesDataset::TimeSeriesDataset(bool _znormalise, bool _isTrain)
    : znormalise(_znormalise), isTrain(_isTrain),
      maxlength(0), numberOfSamples(0) {}

vector<double> TimeSeriesDataset::normalise(vector<double> serie) {
    int L = serie.size();

    if (L == 0) {
        return serie;
    }

    double moyenne = 0;
    double ecartType = 0;

    for (double x : serie) {
        moyenne += x;
    }

    moyenne /= L;

    for (double x : serie) {
        ecartType += pow(x - moyenne, 2);
    }

    ecartType = sqrt(ecartType / L);

    for (int i = 0; i < L; i++) {
        if (ecartType == 0) {
            serie[i] = 0;
        } else {
            serie[i] = (serie[i] - moyenne) / ecartType;
        }
    }

    return serie;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie, int label) {
    if (znormalise) {
        serie = normalise(serie);
    }

    data.push_back(serie);
    labels.push_back(label);

    if (serie.size() > maxlength) {
        maxlength = serie.size();
    }

    numberOfSamples++;
}

void TimeSeriesDataset::addTimeSeries(vector<double> serie) {
    if (znormalise) {
        serie = normalise(serie);
    }

    data.push_back(serie);

    if (serie.size() > maxlength) {
        maxlength = serie.size();
    }

    numberOfSamples++;
}

const vector<vector<double>>& TimeSeriesDataset::getData() const {
    return data;
}

const vector<int>& TimeSeriesDataset::getLabels() const {
    return labels;
}

int TimeSeriesDataset::getNumberOfSamples() const {
    return numberOfSamples;
}

int TimeSeriesDataset::getMaxLength() const {
    return maxlength;
}

const vector<double>& TimeSeriesDataset::getTimeSeries(int index) const {
    return data.at(index);
}

int TimeSeriesDataset::getLabel(int index) const {
    return labels.at(index);
}

double euclideanDistance(const vector<double>& x,
                         const vector<double>& y) {
    if (x.size() != y.size()) {
        throw invalid_argument("Les series ont des tailles differentes");
    }

    double somme = 0;

    for (int i = 0; i < x.size(); i++) {
        somme += pow(x[i] - y[i], 2);
    }

    return sqrt(somme);
}

double dtw(const vector<double>& x,
           const vector<double>& y) {
    int n = x.size();
    int m = y.size();

    double inf = numeric_limits<double>::infinity();

    vector<vector<double>> D(n + 1, vector<double>(m + 1, inf));

    D[0][0] = 0;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            double cout = abs(x[i - 1] - y[j - 1]);

            D[i][j] = cout + min(
                D[i - 1][j],
                min(D[i][j - 1], D[i - 1][j - 1])
            );
        }
    }

    return D[n][m];
}