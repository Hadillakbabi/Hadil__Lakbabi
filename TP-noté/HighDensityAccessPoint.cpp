#include "HighDensityAccessPoint.h"

HighDensityAccessPoint::HighDensityAccessPoint():
    AccessPoint(),
    maxClients(0)
{}

HighDensityAccessPoint::HighDensityAccessPoint(string _apId, string _model,string _building, int _installationYear,double _maxThroughputMbps, double _coverageRadiusM,bool _isOffline, int _maxClients):
    AccessPoint(_apId,_model, _building, _installationYear,_maxThroughputMbps, _coverageRadiusM, _isOffline),
    maxClients(_maxClients)
{}

HighDensityAccessPoint::HighDensityAccessPoint(const HighDensityAccessPoint& _HighDensityAccessPoint):
    AccessPoint(_HighDensityAccessPoint),
    maxClients(_HighDensityAccessPoint.maxClients)
{}

void HighDensityAccessPoint::getType(){
    cout << "Type is: Indoor" << endl;
}

void HighDensityAccessPoint::printInfo(){
    cout << "Room count: " << maxClients << endl;
}