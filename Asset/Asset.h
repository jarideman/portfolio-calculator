#pragma once

#include <string>
#include <optional>
#include <vector>

struct CreateAsset
{
  std::string name;
};

struct UpdateAsset
{
  std::optional<std::string> name;
};

class Asset
{
private:
  int id;
  std::string name;
  std::vector<int> positionIds;

public:
  // Constructor(s)
  Asset(int id, CreateAsset createAsset);

  // Getters
  int getId() const;
  std::string getName() const;
  std::vector<int> getPositionIds();

  // Setters
  void setName(std::string name);
};
