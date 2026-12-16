#include "Position.h"

// Constructor(s)
Position::Position(int assetId, double entryPrice, double volume, PositionTypeEnum type)
{
  this->assetId = assetId;
  this->entryPrice = entryPrice;
  this->volume = volume;
  this->type = type;
}

// Getters
double Position::getEntryPrice() const
{
  return entryPrice;
}

// Setters
