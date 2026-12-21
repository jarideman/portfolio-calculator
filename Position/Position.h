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
  double getEntryPrice() const;
  int getAssetId() const;

  // Setters
};
