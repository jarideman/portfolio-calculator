#include "AssetManager.h"
#include "PositionManager.h"

bool AssetManager::addAsset(CreateAsset createAsset)
{
  if (assetExists(createAsset.name))
  {
    return false;
  }

  assets.emplace_back(nextId, createAsset);

  nextId++;

  return true;
}

bool AssetManager::modifyAsset(const int id, UpdateAsset updateAsset)
{
  if (!assetExists(id))
  {
    return false;
  }

  Asset asset = findById(id);

  if (updateAsset.name)
  {
    const std::string newName = *updateAsset.name;

    if (assetExists(newName))
    {
      return false;
    }

    asset.setName(newName);
  }

  return true;
}

bool AssetManager::removeAsset(const int id)
{
  if (!assetExists(id))
  {
    return false;
  }

  PositionManager positionManager;

  positionManager.removeByAssetId(id);

  std::erase_if(assets, [id](Asset asset)
                { return asset.getId() == id; });

  return true;
}

std::vector<AssetSummary> AssetManager::getAll()
{
  std::vector<AssetSummary> result;

  for (const Asset &asset : assets)
  {
    result.push_back({asset.getId(),
                      asset.getName()});
  }

  return result;
}

bool AssetManager::assetExists(std::string name) const
{
  for (const Asset &asset : assets)
  {
    if (asset.getName() == name)
    {
      return true;
    }
  }

  return false;
}

bool AssetManager::assetExists(int id) const
{
  for (const Asset &asset : assets)
  {
    if (asset.getId() == id)
    {
      return true;
    }
  }

  return false;
}

Asset AssetManager::findById(const int id)
{
  for (const Asset &asset : assets)
  {
    if (asset.getId() == id)
    {
      return asset;
    }
  }
}
