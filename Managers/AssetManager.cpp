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

bool AssetManager::modifyAsset(const int id, std::string name)
{
  if (symbolExists(name))
  {
    return false;
  }

  std::optional<Asset> asset = findById(id);

  if (!asset)
  {
    return false;
  }

  asset->setName(name);

  return true;
}

bool AssetManager::removeAsset(const int id)
{
  std::optional<Asset> asset = findById(id);

  if (!asset)
  {
    return false;
  }

  positionManager.removeByAssetId(asset->getId());

  std::erase(assets, asset);

  return true;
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

std::optional<Asset> AssetManager::findById(const int id)
{
  for (const Asset &asset : assets)
  {
    if (asset.getId() == id)
    {
      return asset;
    }
  }

  return std::nullopt;
}
