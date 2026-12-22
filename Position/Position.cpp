#include "Position.h"

// Constructor(s)
Position::Position(int id, CreatePosition createPosition) : id(id)
{
  this->assetId = createPosition.assetId;
  this->entryPrice = createPosition.entryPrice;
  this->volume = createPosition.volume;
  this->type = createPosition.type;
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

double Position::getVolume() const
{
  return volume;
}

PositionTypeEnum Position::getType() const
{
  return type;
}

Asset Position::getAsset() const
{
  return type;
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
