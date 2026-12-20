#pragma once

#include <vector>
#include <string>

#include "../Asset/Asset.h"

class AssetManager
{
private:
  std::vector<Asset> assets;
  int nextId = 1;

public:
  bool addAsset(std::string name);
  bool removeAsset(std::string name);

  std::vector<Asset> getAll();

  bool symbolExists(std::string name) const;
};
