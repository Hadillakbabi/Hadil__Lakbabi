#ifndef OUTDOORACCESSPOINT_H
#define OUTDOORACCESSPOINT_H

#include "AccessPoint.h"

class OutdoorAccessPoint: public AccessPoint{
    private:
    int mastHeightM;

    public:
    OutdoorAccessPoint();
    OutdoorAccessPoint(string,string,string,int,double,double,bool,int);
    OutdoorAccessPoint(const OutdoorAccessPoint&);

    void getType() override;
    void printInfo() override;

};

#endif