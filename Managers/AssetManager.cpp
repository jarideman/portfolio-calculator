#include "AssetManager.h"
#include "PositionManager.h"

PositionManager positionManager;

bool AssetManager::addAsset(CreateAsset createAsset)
{
  if (symbolExists(createAsset.name))
  {
    return false;
  }

  // check this shit works
  assets.emplace_back(nextId, createAsset);

  nextId++;

  return true;
}

bool AssetManager::modifyAsset(const int id, UpdateAsset updateAsset)
{
  if (updateAsset.name)
  {
    const std::string newName = *updateAsset.name;

    std::optional<Asset> asset = findById(id);

    if (!asset)
    {
      return false;
    }

    if (symbolExists(newName))
    {
      return false;
    }

    asset->setName(newName);
  }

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
