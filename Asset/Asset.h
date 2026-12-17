#pragma once

#include <string>
#include <vector>

class Asset
{
private:
  int id;
  std::string name;
  std::vector<int> positionIds;

public:
  // Constructor(s)
  Asset(int id, std::string name);

  // Getters
  std::string getName() const;

  // Setters
};
