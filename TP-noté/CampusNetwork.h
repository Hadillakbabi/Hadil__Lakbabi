#ifndef CAMPUSNATWORK_H
#define CAMPUSNATWORK_H

#include <iostream>
#include <string>
#include <vector>
#include "AccessPoint.h"
using namespace std;

class CampusNetwork{
    private:
    string name;
    static int MAX_ACCESS_POINTS;
    vector<AccessPoint*> accessPoints;

    public:
    void listAccessPoints();
    void addAccessPoints();
    void searchAccessPointById();
    void removeAccessPointById();
    void averageThroughputByType();

};

#endif