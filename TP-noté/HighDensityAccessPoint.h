#ifndef HIGHDENSITYACCESSPOINT_H
#define HIGHDENSITYACCESSPOINT_H

#include "AccessPoint.h"

class HighDensityAccessPoint: public AccessPoint{
    private:
    int maxClients;

    public:
    HighDensityAccessPoint();
    HighDensityAccessPoint(string,string,string,int,double,double,bool,int);
    HighDensityAccessPoint(const HighDensityAccessPoint&);

    void getType() override;
    void printInfo() override;

};

#endif