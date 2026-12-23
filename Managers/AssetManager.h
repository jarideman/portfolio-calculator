#pragma once

#include <vector>
#include <string>

#include "../Asset/Asset.h"

struct AssetSummary
{
  int id;
  std::string name;
};

class AssetManager
{
private:
  std::vector<Asset> assets;
  int nextId = 1;

public:
  bool addAsset(CreateAsset createAsset);
  bool modifyAsset(const int id, UpdateAsset updateAsset);
  bool removeAsset(const int id);

  std::vector<AssetSummary> getAll();

  bool assetExists(std::string name) const;
  bool assetExists(int id) const;
  Asset findById(const int id);
};
