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
### Win Conditions
- A power controls at least 18 supply centers (out of 34)
- A mutual draw is agreed upon
- A set time/turn limit has been met, the greatest power wins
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