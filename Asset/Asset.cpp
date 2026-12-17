#include "Asset.h"

// Constructor(s)
Asset::Asset(int id, std::string name)
{
  this->id = id;
  this->name = name;
}

// Getters
std::string Asset::getName() const
{
  return name;
}

// Setters
