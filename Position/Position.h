#pragma once

enum PositionTypeEnum
{
  BUY,
  SELL
};

class Position
{
private:
  const int id;
  double entryPrice;
  double volume;
  PositionTypeEnum type;
  int assetId;

public:
  // Constructor(s)
  Position(int id, double entryPrice, double volume, PositionTypeEnum type, int assetId);

  // Getters
  int getId() const;
  double getEntryPrice() const;
  int getAssetId() const;

  // Setters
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
