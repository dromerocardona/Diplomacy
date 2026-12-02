#pragma once

#include <algorithm>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include "Map.h"

inline std::string coastName(Coast coast)
{
    switch (coast)
    {
    case Coast::None:
        return "None";
    case Coast::North:
        return "North";
    case Coast::South:
        return "South";
    case Coast::East:
        return "East";
    case Coast::West:
        return "West";
    }
    return "Unknown";
}

inline std::string locationName(const Location &location)
{
    std::string result = territoryName(location.territory);

    return result;
}

inline void printLocationMap(const LocationMap &locationMap)
{
    std::vector<Location> locations;
    locations.reserve(locationMap.size());

    for (const auto &entry : locationMap)
        locations.push_back(entry.first);

    // unordered_map has no stable iteration order; sort for repeatable output.
    std::sort(locations.begin(), locations.end(),
              [](const Location &a, const Location &b)
              {
                  if (a.territory != b.territory)
                      return static_cast<int>(a.territory) <
                             static_cast<int>(b.territory);
                  if (a.coast != b.coast)
                      return static_cast<int>(a.coast) <
                             static_cast<int>(b.coast);
                  return a.fleetEnterable < b.fleetEnterable;
              });

    std::cout << "\033[1mDiplomacy Location Map\033[0m\n"
              << "======================\n\n";

    for (const Location &location : locations)
    {
        const auto &neighbors = locationMap.at(location);
        std::vector<std::string> names;
        names.reserve(neighbors.size());

        for (const Location &neighbor : neighbors)
            names.push_back(locationName(neighbor));

        std::sort(names.begin(), names.end());

        std::cout << locationName(location)
                  << " (" << neighbors.size() << " neighbors)\n";

        if (names.empty())
        {
            std::cout << "  `-- (no neighbors)\n";
        }
        else
        {
            for (std::size_t i = 0; i < names.size(); ++i)
            {
                const bool last = (i + 1 == names.size());
                std::cout << (last ? "  `-- " : "  |-- ")
                          << names[i] << '\n';
            }
        }
        std::cout << '\n';
    }
}
