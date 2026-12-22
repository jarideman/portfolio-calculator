#include "Asset.h"

// Constructor(s)
Asset::Asset(int id, CreateAsset createAsset) : id(id)
{
  this->name = createAsset.name;
}

// Getters
int Asset::getId() const
{
  return id;
}

std::string Asset::getName() const
{
  return name;
}

std::vector<int> Asset::getPositionIds()
{
  return positionIds;
}

// Setters
void Asset::setName(std::string name)
{
  this->name = name;
}
