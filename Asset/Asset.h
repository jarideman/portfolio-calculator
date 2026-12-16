#pragma once

#include <string>
#include <vector>

class Asset
{
private:
  std::string name;
  std::vector<int> positionIds;

public:
  // Constructor(s)
  Asset(std::string name);

  // Getters
  std::string getName() const;

  // Setters
};
