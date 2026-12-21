#include "PositionManager.h"
#include "AssetManager.h"

bool PositionManager::addPosition(CreatePosition createPosition)
{
  AssetManager assetManager;

  std::optional<Asset> asset = assetManager.findById(createPosition.assetId);

  if (!asset)
  {
    return false;
  }

  positions.emplace_back(nextId, createPosition);

  nextId++;

  return true;
}

bool PositionManager::modifyPosition(const int id, UpdatePosition updatePosition)
{
  std::optional<Position> position = findById(id);

  if (!position)
  {
    return false;
  }

  if (updatePosition.entryPrice)
  {
    position->setEntryPrice(*updatePosition.entryPrice);
  }

  if (updatePosition.volume)
  {
    position->setVolume(*updatePosition.volume);
  }

  if (updatePosition.type)
  {
    position->setType(*updatePosition.type);
  }

  if (updatePosition.assetId)
  {
    AssetManager assetManager;

    std::optional<Asset> asset = assetManager.findById(id);

    if (!asset)
    {
      return false;
    }

    position->setAssetId(*updatePosition.assetId);
  }

  return true;
}

bool PositionManager::removePosition(const int id)
{
  std::erase_if(positions, [id](Position position)
                { return position.getId() == id; });

  return true;
}

std::vector<Position> PositionManager::getAll()
{
  return positions;
}

bool PositionManager::removeByAssetId(const int assetId)
{
  std::erase_if(positions, [assetId](Position position)
                { return position.getAssetId() == assetId; });

  return true;
}

std::optional<Position> PositionManager::findById(const int id)
{
  for (const Position &position : positions)
  {
    if (position.getId() == id)
    {
      return position;
    }
  }

  return std::nullopt;
}
