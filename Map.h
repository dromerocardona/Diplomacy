#pragma once

#include <unordered_map>
#include <vector>
#include <unordered_set>
#include <string>

enum class Territory
{
    Paris,
    Brest,
    Picardy,
    Burgundy,
    Gascony,
    Marseilles,
    Berlin,
    Kiel,
    Prussia,
    Silesia,
    Munich,
    Ruhr,
    London,
    Clyde,
    Liverpool,
    Wales,
    Yorkshire,
    Edinburgh,
    Rome,
    Piedmont,
    Venice,
    Tuscany,
    Naples,
    Apulia,
    Vienna,
    Tyrolia,
    Bohemia,
    Galicia,
    Budapest,
    Trieste,
    Moscow,
    Finland,
    StPetersburg,
    Ukraine,
    Sevastopol,
    Warsaw,
    Livonia,
    Constantinople,
    Ankara,
    Smyrna,
    Armenia,
    Syria,
    Norway,
    Sweden,
    Denmark,
    Holland,
    Belgium,
    Spain,
    Portugal,
    NorthAfrica,
    Tunis,
    Romania,
    Bulgaria,
    Serbia,
    Greece,
    Albania,
    NorthAtlanticOcean,
    NorwegianSea,
    IrishSea,
    NorthSea,
    Skagerrak,
    EnglishChannel,
    HelgolandBight,
    MidAtlanticOcean,
    BarentsSea,
    BalticSea,
    GulfOfBothnia,
    GulfOfLyon,
    WesternMediterraneanSea,
    TyrrhenianSea,
    IonianSea,
    AdriaticSea,
    AegeanSea,
    EasternMediterraneanSea,
    BlackSea
};

std::string territoryName(Territory territory)
{
    switch (territory)
    {
    case Territory::AdriaticSea:
        return "Adriatic Sea";
    case Territory::AegeanSea:
        return "Aegean Sea";
    case Territory::Albania:
        return "Albania";
    case Territory::Ankara:
        return "Ankara";
    case Territory::Apulia:
        return "Apulia";
    case Territory::Armenia:
        return "Armenia";
    case Territory::BalticSea:
        return "Baltic Sea";
    case Territory::BarentsSea:
        return "Barents Sea";
    case Territory::Belgium:
        return "Belgium";
    case Territory::Berlin:
        return "Berlin";
    case Territory::BlackSea:
        return "Black Sea";
    case Territory::Bohemia:
        return "Bohemia";
    case Territory::Brest:
        return "Brest";
    case Territory::Budapest:
        return "Budapest";
    case Territory::Bulgaria:
        return "Bulgaria";
    case Territory::Burgundy:
        return "Burgundy";
    case Territory::Clyde:
        return "Clyde";
    case Territory::Constantinople:
        return "Constantinople";
    case Territory::Denmark:
        return "Denmark";
    case Territory::EasternMediterraneanSea:
        return "Eastern Mediterranean Sea";
    case Territory::Edinburgh:
        return "Edinburgh";
    case Territory::EnglishChannel:
        return "English Channel";
    case Territory::Finland:
        return "Finland";
    case Territory::Galicia:
        return "Galicia";
    case Territory::Gascony:
        return "Gascony";
    case Territory::Greece:
        return "Greece";
    case Territory::GulfOfBothnia:
        return "Gulf of Bothnia";
    case Territory::GulfOfLyon:
        return "Gulf of Lyon";
    case Territory::HelgolandBight:
        return "Helgoland Bight";
    case Territory::Holland:
        return "Holland";
    case Territory::IonianSea:
        return "Ionian Sea";
    case Territory::IrishSea:
        return "Irish Sea";
    case Territory::Kiel:
        return "Kiel";
    case Territory::Liverpool:
        return "Liverpool";
    case Territory::Livonia:
        return "Livonia";
    case Territory::London:
        return "London";
    case Territory::Marseilles:
        return "Marseilles";
    case Territory::MidAtlanticOcean:
        return "Mid-Atlantic Ocean";
    case Territory::Moscow:
        return "Moscow";
    case Territory::Munich:
        return "Munich";
    case Territory::Naples:
        return "Naples";
    case Territory::NorthAfrica:
        return "North Africa";
    case Territory::NorthAtlanticOcean:
        return "North Atlantic Ocean";
    case Territory::NorthSea:
        return "North Sea";
    case Territory::Norway:
        return "Norway";
    case Territory::NorwegianSea:
        return "Norwegian Sea";
    case Territory::Paris:
        return "Paris";
    case Territory::Picardy:
        return "Picardy";
    case Territory::Piedmont:
        return "Piedmont";
    case Territory::Portugal:
        return "Portugal";
    case Territory::Prussia:
        return "Prussia";
    case Territory::Romania:
        return "Romania";
    case Territory::Rome:
        return "Rome";
    case Territory::Ruhr:
        return "Ruhr";
    case Territory::Serbia:
        return "Serbia";
    case Territory::Sevastopol:
        return "Sevastopol";
    case Territory::Silesia:
        return "Silesia";
    case Territory::Skagerrak:
        return "Skagerrak";
    case Territory::Smyrna:
        return "Smyrna";
    case Territory::Spain:
        return "Spain";
    case Territory::StPetersburg:
        return "St. Petersburg";
    case Territory::Sweden:
        return "Sweden";
    case Territory::Syria:
        return "Syria";
    case Territory::Trieste:
        return "Trieste";
    case Territory::Tunis:
        return "Tunis";
    case Territory::Tuscany:
        return "Tuscany";
    case Territory::Tyrolia:
        return "Tyrolia";
    case Territory::TyrrhenianSea:
        return "Tyrrhenian Sea";
    case Territory::Ukraine:
        return "Ukraine";
    case Territory::Venice:
        return "Venice";
    case Territory::Vienna:
        return "Vienna";
    case Territory::Wales:
        return "Wales";
    case Territory::Warsaw:
        return "Warsaw";
    case Territory::WesternMediterraneanSea:
        return "Western Mediterranean Sea";
    case Territory::Yorkshire:
        return "Yorkshire";
    }
    return "Territory#" + std::to_string(static_cast<int>(territory));
}

enum class Coast
{
    None,
    North,
    South,
    East,
    West
};

struct Location
{
    Territory territory;
    Coast coast = Coast::None;
    bool fleetEnterable = false;

    bool operator==(const Location &other) const
    {
        return territory == other.territory && coast == other.coast && fleetEnterable == other.fleetEnterable;
    }
};

struct LocationHash
{
    std::size_t operator()(const Location &location) const
    {
        return (static_cast<std::size_t>(location.territory) << 3) ^
               static_cast<std::size_t>(location.coast) ^
               static_cast<std::size_t>(location.fleetEnterable);
    }
};

using LocationMap = std::unordered_map<Location, std::vector<Location>, LocationHash>;

LocationMap locationMap = {
    {{Territory::Paris, Coast::None, false}, {}},
    {{Territory::Brest, Coast::None, false}, {}},
    {{Territory::Brest, Coast::North, true}, {}},
    {{Territory::Brest, Coast::West, true}, {}},
    {{Territory::Picardy, Coast::None, false}, {}},
    {{Territory::Picardy, Coast::North, true}, {}},
    {{Territory::Burgundy, Coast::None, false}, {}},
    {{Territory::Gascony, Coast::None, false}, {}},
    {{Territory::Gascony, Coast::West, true}, {}},
    {{Territory::Gascony, Coast::South, true}, {}},
    {{Territory::Marseilles, Coast::None, false}, {}},
    {{Territory::Marseilles, Coast::South, true}, {}},
    {{Territory::Berlin, Coast::None, false}, {}},
    {{Territory::Berlin, Coast::North, true}, {}},
    {{Territory::Kiel, Coast::None, false}, {}},
    {{Territory::Kiel, Coast::North, true}, {}},
    {{Territory::Prussia, Coast::None, false}, {}},
    {{Territory::Prussia, Coast::North, true}, {}},
    {{Territory::Silesia, Coast::None, false}, {}},
    {{Territory::Munich, Coast::None, false}, {}},
    {{Territory::Ruhr, Coast::None, false}, {}},
    {{Territory::London, Coast::None, false}, {}},
    {{Territory::London, Coast::North, true}, {}},
    {{Territory::London, Coast::East, true}, {}},
    {{Territory::London, Coast::South, true}, {}},
    {{Territory::Clyde, Coast::None, false}, {}},
    {{Territory::Clyde, Coast::North, true}, {}},
    {{Territory::Clyde, Coast::South, true}, {}},
    {{Territory::Clyde, Coast::West, true}, {}},
    {{Territory::Liverpool, Coast::None, false}, {}},
    {{Territory::Liverpool, Coast::West, true}, {}},
    {{Territory::Wales, Coast::None, false}, {}},
    {{Territory::Wales, Coast::West, true}, {}},
    {{Territory::Wales, Coast::South, true}, {}},
    {{Territory::Yorkshire, Coast::None, false}, {}},
    {{Territory::Yorkshire, Coast::East, true}, {}},
    {{Territory::Edinburgh, Coast::None, false}, {}},
    {{Territory::Edinburgh, Coast::North, true}, {}},
    {{Territory::Edinburgh, Coast::East, true}, {}},
    {{Territory::Rome, Coast::None, false}, {}},
    {{Territory::Rome, Coast::West, true}, {}},
    {{Territory::Piedmont, Coast::None, false}, {}},
    {{Territory::Piedmont, Coast::West, true}, {}},
    {{Territory::Venice, Coast::None, false}, {}},
    {{Territory::Venice, Coast::East, true}, {}},
    {{Territory::Tuscany, Coast::None, false}, {}},
    {{Territory::Tuscany, Coast::West, true}, {}},
    {{Territory::Tuscany, Coast::South, true}, {}},
    {{Territory::Naples, Coast::None, false}, {}},
    {{Territory::Naples, Coast::East, true}, {}},
    {{Territory::Naples, Coast::South, true}, {}},
    {{Territory::Naples, Coast::West, true}, {}}
};
