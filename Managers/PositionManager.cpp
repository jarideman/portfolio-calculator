#include "PositionManager.h"
#include "AssetManager.h"

bool PositionManager::addPosition(CreatePosition createPosition)
{
  AssetManager assetManager;

  if (!assetManager.assetExists(createPosition.assetId))
  {
    return false;
  }

  positions.emplace_back(nextId, createPosition);

  nextId++;

  return true;
}

bool PositionManager::modifyPosition(const int id, UpdatePosition updatePosition)
{
  if (!positionExists(id))
  {
    return false;
  }

  Position position = findById(id);

  if (updatePosition.entryPrice)
  {
    position.setEntryPrice(*updatePosition.entryPrice);
  }

  if (updatePosition.volume)
  {
    position.setVolume(*updatePosition.volume);
  }

  if (updatePosition.type)
  {
    position.setType(*updatePosition.type);
  }

  if (updatePosition.assetId)
  {
    AssetManager assetManager;

    if (!assetManager.assetExists(*updatePosition.assetId))
    {
      return false;
    }

    position.setAssetId(*updatePosition.assetId);
  }

  return true;
}

bool PositionManager::removePosition(const int id)
{
  std::erase_if(positions, [id](Position position)
                { return position.getId() == id; });

  return true;
}

std::vector<PositionSummary> PositionManager::getAll()
{
  AssetManager assetManager;
  std::vector<PositionSummary> result;

  for (const Position &position : positions)
  {
    Asset asset = assetManager.findById(position.getAssetId());

    result.push_back({position.getId(),
                      asset.getName(),
                      position.getEntryPrice(),
                      position.getVolume()});
  }

  return result;
}

bool PositionManager::removeByAssetId(const int assetId)
{
  std::erase_if(positions, [assetId](Position position)
                { return position.getAssetId() == assetId; });

  return true;
}

bool PositionManager::positionExists(const int id)
{
  for (const Position &position : positions)
  {
    if (position.getId() == id)
    {
      return true;
    }
  }

  return false;
}

Position PositionManager::findById(const int id)
{
  for (const Position &position : positions)
  {
    if (position.getId() == id)
    {
      return position;
    }
  }
}
