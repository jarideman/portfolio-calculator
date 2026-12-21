#pragma once

#include <vector>

#include "../Position/Position.h"

class PositionManager
{
private:
  std::vector<Position> positions;
  int nextId = 1;

public:
  bool removeByAssetId(const int assetId);
};
