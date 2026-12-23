#pragma once

#include <vector>

#include "../Position/Position.h"

struct PositionSummary
{
  int id;
  std::string assetName;
  double entryPrice;
  double volume;
  PositionTypeEnum type;
};

class PositionManager
{
private:
  std::vector<Position> positions;
  int nextId = 1;

public:
  bool addPosition(CreatePosition createPosition);
  bool modifyPosition(const int id, UpdatePosition updatePosition);
  bool removePosition(const int id);

  std::vector<PositionSummary> getAll();
  std::vector<Position> getAll(int assetId);

  bool removeByAssetId(const int assetId);
  bool positionExists(const int id);
  Position findById(const int id);
};
