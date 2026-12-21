#include "PositionManager.h"

bool PositionManager::addPosition(CreatePosition createPosition)
{
  return true;
}

bool PositionManager::modifyPosition(const int id, UpdatePosition updatePosition)
{
  return true;
}

bool PositionManager::removePosition(const int id)
{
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
