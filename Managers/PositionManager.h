#pragma once

#include <vector>

#include "../Position/Position.h"

class PositionManager
{
private:
  std::vector<Position> positions;
  int nextId = 1;

public:
  std::vector<Position> getByIds(const std::vector<int> &ids);
  bool PositionManager::removeByAssetId(const int assetId);
};
