#include "OutdoorAccessPoint.h"

OutdoorAccessPoint::OutdoorAccessPoint():
    AccessPoint(),
    mastHeightM(0)
{}

OutdoorAccessPoint::OutdoorAccessPoint(string _apId, string _model,string _building, int _installationYear,double _maxThroughputMbps, double _coverageRadiusM,bool _isOffline, int _mastHeightM):
    AccessPoint(_apId,_model, _building, _installationYear,_maxThroughputMbps, _coverageRadiusM, _isOffline),
    mastHeightM(_mastHeightM)
{}

OutdoorAccessPoint::OutdoorAccessPoint(const OutdoorAccessPoint& _OutdoorAccessPoint):
    AccessPoint(_OutdoorAccessPoint),
    mastHeightM(_OutdoorAccessPoint.mastHeightM)
{}

void OutdoorAccessPoint::getType(){
    cout << "Type is: Outdoor" << endl;
}

void OutdoorAccessPoint::printInfo(){
    cout << "Mat height is: " << mastHeightM << endl;
}