#include "Asset.h"

// Constructor(s)
Asset::Asset(std::string name)
{
  this->name = name;
}

// Getters
std::string Asset::getName() const
{
  return name;
}

// Setters
