#include <iostream>
#include <string>
#include "Managers/AssetManager.h"
#include "Managers/PositionManager.h"
#include "Helpers/helpers.h"

AssetManager assetManager;
PositionManager positionManager;

void addAsset();
void modifyAsset();
void removeAsset();
void showAssets();

void addPosition();
void modifyPosition();
void removePosition();
void showPositions();

int main()
{
  bool running = true;
  int option;

  do
  {
    std::cout << "Choose option:" << '\n';
    std::cout << "1. Add asset" << '\n';
    std::cout << "2. Modify asset" << '\n';
    std::cout << "3. Remove asset" << '\n';
    std::cout << "4. View assets" << '\n';
    std::cout << "5. Add position" << '\n';
    std::cout << "6. Modify position" << '\n';
    std::cout << "7. Remove position" << '\n';
    std::cout << "8. View positions" << '\n';
    std::cout << "9. Exit" << '\n';
    std::cin >> option;

    switch (option)
    {
    case 1:
      addAsset();
      break;

    case 2:
      modifyAsset();
      break;

    case 3:
      removeAsset();
      break;

    case 4:
      showAssets();
      break;

    case 5:
      addPosition();
      break;

    case 6:
      modifyPosition();
      break;

    case 7:
      removePosition();
      break;

    case 8:
      showPositions();
      break;

    case 9:
      running = false;
      std::cout << "Bye" << '\n';
      break;

    default:
      std::cout << "Enter a valid option." << '\n';
      break;
    }

    std::cout << '\n';
  } while (running);

  return 0;
}

void addAsset()
{
  std::string symbol;

  std::cout << "Enter symbol to add: ";
  std::cin >> symbol;

  toUpper(symbol);

  if (assetManager.addAsset({.name = symbol}))
  {
    std::cout << "Symbol added" << '\n';
  }
  else
  {
    std::cout << "Symbol name already exists" << '\n';
  }
}

void modifyAsset()
{
  int symbolId;

  std::cout << "Enter symbol id to change: ";
  std::cin >> symbolId;

  std::optional<Asset> asset = assetManager.findById(symbolId);

  if (!asset)
  {
    std::cout << "Symbol does not exists" << '\n';

    return;
  }

  std::string symbol;

  std::cout << "Enter new symbol name: ";
  std::cin >> symbol;

  toUpper(symbol);

  if (assetManager.modifyAsset(symbolId, {.name = symbol}))
  {
    std::cout << "Symbol updated" << '\n';

    return;
  }

  std::cout << "Symbol name already exist" << '\n';
}

void removeAsset()
{
  int symbolId;

  std::cout << "Enter symbol id to change: ";
  std::cin >> symbolId;

  std::optional<Asset> asset = assetManager.findById(symbolId);

  if (!asset)
  {
    std::cout << "Symbol does not exists" << '\n';

    return;
  }

  if (assetManager.removeAsset(symbolId))
  {
    std::cout << "Symbol removed" << '\n';

    return;
  }

  std::cout << "Something went wrong" << '\n';
}

void showAssets()
{
  std::vector<Asset> assets = assetManager.getAll();

  for (const Asset &asset : assets)
  {
    std::cout << asset.getId() << " - "
              << asset.getName() << '\n';
  }
}

void addPosition()
{
  showAssets();

  int symbolId;

  std::cout << "Enter a symbol id: ";
  std::cin >> symbolId;

  std::optional<Asset> asset = assetManager.findById(symbolId);

  if (!asset)
  {
    std::cout << "Symbol does not exists" << '\n';

    return;
  }

  double entryPrice;
  std::cout << "Enter entry price: ";
  std::cin >> entryPrice;

  double volume;
  std::cout << "Enter volume: ";
  std::cin >> volume;

  int typeChoice;
  std::cout << "Enter type: " << '\n';
  std::cout << "1. Buy" << '\n';
  std::cout << "2. sell" << '\n';

  std::cin >> typeChoice;

  // check optimize this + make loop
  PositionTypeEnum type;
  switch (typeChoice)
  {
  case 1:
    type = BUY;
    break;

  case 2:
    type = SELL;
    break;

  default:
    std::cout << "Enter valid type" << '\n';
    break;
  }

  int assetId;
  std::cout << "Enter assetId: ";
  std::cin >> assetId;

  positionManager.addPosition({.entryPrice = entryPrice, .volume = volume, .type = type, .assetId = assetId});
}

void modifyPosition()
{
  //
}

void removePosition()
{
  //
}

void showPositions()
{
  std::vector<Position> positions = positionManager.getAll();

  for (const Position &position : positions)
  {
    std::cout << position.getId() << '\n';
  }
}
