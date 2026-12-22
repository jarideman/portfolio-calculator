#pragma once

#include <optional>

enum PositionTypeEnum
{
  BUY,
  SELL
};

struct CreatePosition
{
  double entryPrice;
  double volume;
  PositionTypeEnum type;
  int assetId;
};

struct UpdatePosition
{
  std::optional<double> entryPrice;
  std::optional<double> volume;
  std::optional<PositionTypeEnum> type;
  std::optional<int> assetId;
};

class Position
{
private:
  int id;
  double entryPrice;
  double volume;
  PositionTypeEnum type;
  int assetId;

public:
  // Constructor(s)
  Position(int id, CreatePosition createPosition);

  // Getters
  int getId() const;
  double getEntryPrice() const;
  double getVolume() const;
  PositionTypeEnum getType() const;
  Asset getAsset() const;
  int getAssetId() const;

  // Setters
  void setEntryPrice(double entryPrice);
  void setVolume(double volume);
  void setType(PositionTypeEnum type);
  void setAssetId(int assetId);
};
