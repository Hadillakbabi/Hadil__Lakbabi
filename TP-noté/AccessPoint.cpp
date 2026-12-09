# include "AccessPoint.h"

AccessPoint::AccessPoint():
    apId(""),
    model(""),
    building(""),
    installationYear(0),
    maxThroughputMbps(0.0),
    coverageRadiusM(0.0),
    isOffline(false)
{}

AccessPoint::AccessPoint(string _apId,string _model,string _building,int _installlationYear,double _maxThroughputMbps,double _coverageRadiusM,bool _isOffline):
    apId(_apId),
    model(_model),
    building(_building),
    installationYear(_installlationYear),
    maxThroughputMbps(_maxThroughputMbps),
    coverageRadiusM(_coverageRadiusM),
    isOffline(_isOffline)
{}

AccessPoint::AccessPoint(AccessPoint& _AccessPoint):
    apId(_AccessPoint.apId),
    model(_AccessPoint.model),
    building(_AccessPoint.building),
    installationYear(_AccessPoint.installationYear),
    maxThroughputMbps(_AccessPoint.maxThroughputMbps),
    coverageRadiusM(_AccessPoint.coverageRadiusM),
    isOffline(_AccessPoint.isOffline)
{}


void AccessPoint::setApId(string _apId) {
    apId = _apId;
}

void AccessPoint::setModel(string _model) {
    model = _model;
}

void AccessPoint::setBuilding(string _building) {
    building = _building;
}

void AccessPoint::setInstallationYear(int _installationYear) {
    installationYear = _installationYear;
}

void AccessPoint::setMaxThroughputMbps(double _maxThroughputMbps) {
    maxThroughputMbps = _maxThroughputMbps;
}

void AccessPoint::setCoverageRadiusM(double _coverageRadiusM) {
    coverageRadiusM = _coverageRadiusM;
}

void AccessPoint::setIsOffline(bool _isOffline) {
    isOffline = _isOffline;
}

string AccessPoint::getApId() {
    return apId;
}

string AccessPoint::getModel() {
    return model;
}

string AccessPoint::getBuilding() {
    return building;
}

int AccessPoint::getInstallationYear() {
    return installationYear;
}

double AccessPoint::getMaxThroughputMbps() {
    return maxThroughputMbps;
}

double AccessPoint::getCoverageRadiusM() {
    return coverageRadiusM;
}

bool AccessPoint::getIsOffline() {
    return isOffline;
}

string AccessPoint::connect() {
    cout << "Access point " << apId << " is offline";
    cout << "Connecting to " << apId << " at" << maxThroughputMbps << "Mdps";
}