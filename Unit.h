#pragma once

#include "Map.h"
#include "Power.h"

enum UnitType
{
    ARMY,
    FLEET
};

struct Unit
{
    UnitType type;
    Location location;
    Power power;
};