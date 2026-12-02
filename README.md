# Diplomacy
Diplomacy is a strategic board game created by Allan B. Calhamer in 1954 set in pre-WWI Europe where players must negotiate alliances, write orders for units, and aim to conquer the majority of Europe.

This repository is dedicated towards the development of a command line interface (CLI) version of the game utilizing object-oriented C++ as the primary means. The goal for this project is to release an executable computer game that allows players to compete using different machines via a network.

## How to Play
*Note: This is a basic, non-exhaustive, and over-simplified set of the rules of Diplomacy. For more sufficient guidance, access the official Diplomacy rulebook at `assets/rules.pdf`*
### The Great Powers
*An ideal game will have 7 players. The game is playable by fewer by controlling multiple powers, or more by forming teams.*
- England
- France
- Germany
- Italy
- Austria
- Russia
- Turkey
### Units
*Each unit has a base strength of one, and only one unit fits per province*
- Armies
  - Move acress land provinces
- Fleets
  - Move across water spaces and coastal provinces
### Orders
- Hold
  - Maintain unit in its current location
- Move
  - Order a unit into an adjacent space
- Support
  - Boost another unit's move, or hold, into an adjacent space
- Convoy
  - Use fleets in sea spaces to transport armies across water in a single turn
### Starting Conditions
- Game begins in Spring 1901
- Each power begins with 3 supply centers and 3 units on their territory
  - Exception: Russia begins with 4 supply centers and 4 units
- 22/34 occupied supply centers at start
- Players place a control marker and either an Army or a Fleet in each of their starting supply centers
### Win Conditions
- A power controls at least 18 supply centers (out of 34)
- A mutual draw is agreed upon
- A set time/turn limit has been met, the greatest power wins
### Gameplay
- Players hold a diplomatic session of ~30 minutes before the orders for Spring 1901
  - Subsequent diplomatic sessions are ~15 minutes before submitting orders in either season
- Following a diplomatic session, 5 minutes are given to players for writing their orders for units
- Once the time is up, each order is carried out and any paradoxes and disputes are resolved
- There are two seasons per year in which orders are given, Spring and Fall
- Players may build units after the Fall turn, often referred to as Winter, if they have any unoccupied home supply centers and have more supply centers than they do units
  - Orders must be given for building and disbanding units
  - If any supply centers have been lost during the year, players must disband units in order to match the number of supply centers and the number of units
  - Building is optional