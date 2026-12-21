#pragma once

#include <vector>
#include <string>
#include <optional>

#include "../Asset/Asset.h"

class AssetManager
{
private:
  std::vector<Asset> assets;
  int nextId = 1;

public:
  bool addAsset(CreateAsset createAsset);
  bool modifyAsset(const int id, UpdateAsset updateAsset);
  bool removeAsset(const int id);

  std::vector<Asset> getAll();

  bool symbolExists(std::string name) const;
  std::optional<Asset> findById(const int id);
};
