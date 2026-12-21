#pragma once

#include <string>
#include <optional>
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
  int getId() const;
  std::string getName() const;
  std::vector<int> getPositionIds();

  // Setters
  void setName(std::string name);
};

struct CreateAsset
{
  std::string name;
};

struct UpdateAsset
{
  std::optional<std::string> name;
};
