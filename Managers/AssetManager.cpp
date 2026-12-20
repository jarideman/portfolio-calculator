#include "AssetManager.h"
#include "PositionManager.h"

PositionManager positionManager;

bool AssetManager::addAsset(std::string name)
{
  if (symbolExists(name))
  {
    return false;
  }

  assets.emplace_back(nextId, name);

  nextId++;

  return true;
}

bool AssetManager::removeAsset(std::string name)
{
  for (const Asset &asset : assets)
  {
    if (asset.getName() == name)
    {
      positionManager.removeByAssetId(asset.getId());

      // TODO: Create this function.

      return true;
    }
  }

  return false;
}

std::vector<Asset> AssetManager::getAll()
{
  return assets;
}

bool AssetManager::symbolExists(std::string name) const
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
