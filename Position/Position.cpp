#include "Position.h"

// Constructor(s)
Position::Position(int id, double entryPrice, double volume, PositionTypeEnum type, int assetId) : id(id)
{
  this->assetId = assetId;
  this->entryPrice = entryPrice;
  this->volume = volume;
  this->type = type;
}

// Getters
int Position::getId() const
{
  return id;
}

double Position::getEntryPrice() const
{
  return entryPrice;
}

int Position::getAssetId() const
{
  return assetId;
}

// Setters
void Position::setEntryPrice(double entryPrice)
{
  this->entryPrice = entryPrice;
}

void Position::setVolume(double volume)
{
  this->volume = volume;
}

void Position::setType(PositionTypeEnum type)
{
  this->type = type;
}

void Position::setAssetId(int assetId)
{
  this->assetId = assetId;
}
