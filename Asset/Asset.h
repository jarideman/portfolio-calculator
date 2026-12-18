#pragma once

#include <string>
#include <vector>

class Asset
{
private:
  const int id;
  std::string name;
  std::vector<int> positionIds;

public:
  // Constructor(s)
  Asset(int id, std::string name);

  // Getters
  std::string getName() const;
  std::vector<int> getPositionIds();

  // Setters
};
