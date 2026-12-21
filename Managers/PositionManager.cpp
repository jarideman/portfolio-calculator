#include "PositionManager.h"

bool PositionManager::removeByAssetId(const int assetId)
{
  std::erase_if(positions, [assetId](Position position)
                { return position.getAssetId() == assetId; });

  return true;
}
