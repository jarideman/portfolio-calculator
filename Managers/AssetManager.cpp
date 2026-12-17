#include "AssetManager.h"
#include "../Helpers/helpers.h"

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
  // TODO: Create this function.
  return true;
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
