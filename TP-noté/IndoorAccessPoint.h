#ifndef INDOORACCESSPOINT_H
#define INDOORACCESSPOINT_H

#include "AccessPoint.h"

class IndoorAccessPoint: public AccessPoint{
    private:
    int roomCount;

    public:
    IndoorAccessPoint();
    IndoorAccessPoint(string,string,string,int,double,double,bool,int);
    IndoorAccessPoint(const IndoorAccessPoint&);

    void getType() override;
    void printInfo() override;

};

#endif