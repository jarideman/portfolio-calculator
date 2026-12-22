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
  std::string asset;

  std::cout << "Enter asset to add: ";
  std::cin >> asset;

  toUpper(asset);

  if (assetManager.addAsset({.name = asset}))
  {
    std::cout << "Asset added" << '\n';
    return;
  }

  std::cout << "Asset name already exists" << '\n';
}

void modifyAsset()
{
  int assetId;

  std::cout << "Enter asset id to change: ";
  std::cin >> assetId;

  if (!assetManager.assetExists(assetId))
  {
    std::cout << "Asset does not exists" << '\n';

    return;
  }

  std::string assetName;

  std::cout << "Enter new asset name: ";
  std::cin >> assetName;

  toUpper(assetName);

  if (!assetManager.modifyAsset(assetId, {.name = assetName}))
  {
    std::cout << "Asset name already exist" << '\n';

    return;
  }

  std::cout << "Asset updated" << '\n';
}

void removeAsset()
{
  int assetId;

  std::cout << "Enter asset id to remove: ";
  std::cin >> assetId;

  if (!assetManager.assetExists(assetId))
  {
    std::cout << "Asset does not exists" << '\n';

    return;
  }

  if (assetManager.removeAsset(assetId))
  {
    std::cout << "Asset removed" << '\n';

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

  int assetId;

  std::cout << "Enter a asset id: ";
  std::cin >> assetId;

  if (!assetManager.assetExists(assetId))
  {
    std::cout << "Asset does not exists" << '\n';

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

  PositionTypeEnum type;
  do
  {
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
  } while (type != 1 && type != 2);

  positionManager.addPosition({.entryPrice = entryPrice, .volume = volume, .type = type, .assetId = assetId});
}

void modifyPosition()
{
  int positionId;

  std::cout << "Enter position id to change: ";
  std::cin >> positionId;

  if (!positionManager.positionExists(positionId))
  {
    std::cout << "Position does not exists" << '\n';

    return;
  }

  showAssets();

  int assetId;

  std::cout << "Enter new asset id: ";
  std::cin >> assetId;

  if (!assetManager.assetExists(assetId))
  {
    std::cout << "Asset does not exists" << '\n';

    return;
  }

  double entryPrice;
  std::cout << "Enter new entry price: ";
  std::cin >> entryPrice;

  double volume;
  std::cout << "Enter new volume: ";
  std::cin >> volume;

  int typeChoice;
  std::cout << "Enter new type: " << '\n';
  std::cout << "1. Buy" << '\n';
  std::cout << "2. sell" << '\n';

  std::cin >> typeChoice;

  PositionTypeEnum type;
  do
  {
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
  } while (type != 1 && type != 2);

  positionManager.modifyPosition(positionId, {.entryPrice = entryPrice, .volume = volume, .type = type, .assetId = assetId});
}

void removePosition()
{
  int positionId;

  std::cout << "Enter position id to remove: ";
  std::cin >> positionId;

  if (!positionManager.positionExists(positionId))
  {
    std::cout << "Position does not exists" << '\n';

    return;
  }

  positionManager.removePosition(positionId);
}

void showPositions()
{
  std::vector<Position> positions = positionManager.getAll();

  for (const Position &position : positions)
  {
    std::cout << position.getId() << " - "
              << position.getEntryPrice() << " - "
              << position.getVolume() << " - "
              << position.getType() << " - "
              << position.getAssetId() << "\n";
  }
}
