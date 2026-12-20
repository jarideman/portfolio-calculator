#include "Asset.h"

// Constructor(s)
Asset::Asset(int id, std::string name) : id(id)
{
  this->name = name;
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
