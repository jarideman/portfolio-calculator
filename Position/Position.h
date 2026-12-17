#pragma once

enum PositionTypeEnum
{
  BUY,
  SELL
};

class Position
{
private:
  int id = 1;
  double entryPrice;
  double volume;
  PositionTypeEnum type;
  int assetId;

public:
  // Constructor(s)
  Position(int id, double entryPrice, double volume, PositionTypeEnum type, int assetId);

  // Getters
  double getEntryPrice() const;

  // Setters
};
