#include "IndoorAccessPoint.h"

IndoorAccessPoint::IndoorAccessPoint():
    AccessPoint(),
    roomCount(0)
{}

IndoorAccessPoint::IndoorAccessPoint(string _apId, string _model,string _building, int _installationYear,double _maxThroughputMbps, double _coverageRadiusM,bool _isOffline, int _roomCount):
    AccessPoint(_apId,_model, _building, _installationYear,_maxThroughputMbps, _coverageRadiusM, _isOffline),
    roomCount(_roomCount)
{}

IndoorAccessPoint::IndoorAccessPoint(const IndoorAccessPoint& _IndoorAccessPoint):
    AccessPoint( _IndoorAccessPoint),
    roomCount(_IndoorAccessPoint.roomCount)
{}

void IndoorAccessPoint::getType(){
    cout << "Type is: Indoor" << endl;
}

void IndoorAccessPoint::printInfo(){
    cout << "Room count: " << roomCount << endl;
}