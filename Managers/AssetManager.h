#pragma once

#include <vector>
#include <string>

#include "../Asset/Asset.h"

class AssetManager
{
private:
  std::vector<Asset> assets;

public:
  bool addAsset(std::string name);
  bool removeAsset(std::string name);

  bool symbolExists(std::string name) const;
};
