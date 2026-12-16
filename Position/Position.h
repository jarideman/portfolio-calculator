#pragma once

enum PositionTypeEnum
{
  BUY,
  SELL
};

class Position
{
private:
  double entryPrice;
  double volume;
  PositionTypeEnum type;
  int assetId;

public:
  // Constructor(s)
  Position(int assetId, double entryPrice, double volume, PositionTypeEnum type);

  // Getters
  double getEntryPrice() const;

  // Setters
};
