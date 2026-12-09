#ifndef ACCESSPOINT_H
#define ACCESSPOINT_H

#include <iostream>
#include <string>
using namespace std;

class AccessPoint{
    private:

    string apId;
    string model;
    string building;
    int installationYear;
    double maxThroughputMbps;
    double coverageRadiusM;
    bool isOffline;

    public:
    AccessPoint();
    AccessPoint(string,string,string,int,double,double,bool);
    AccessPoint(AccessPoint&);

    void setApId(string);
    void setModel(string);
    void setBuilding(string);
    void setInstallationYear(int);
    void setMaxThroughputMbps(double);
    void setCoverageRadiusM(double);
    void setIsOffline(bool);

    string getApId();
    string getModel();
    string getBuilding();
    int getInstallationYear();
    double getMaxThroughputMbps();
    double getCoverageRadiusM();
    bool getIsOffline();


    string connect();
    virtual void getType()=0;
    virtual void printInfo()=0;

};

#endif