#pragma once

#include <vector>
#include <optional>

#include "../Position/Position.h"

class PositionManager
{
private:
  std::vector<Position> positions;
  int nextId = 1;

public:
  bool addPosition(CreatePosition createPosition);
  bool modifyPosition(const int id, UpdatePosition updatePosition);
  bool removePosition(const int id);

  std::vector<Position> getAll();

  bool removeByAssetId(const int assetId);
  std::optional<Position> findById(const int id);
};
