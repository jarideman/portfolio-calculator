#include <iostream>
#include <string>
#include "Managers/AssetManager.h"
#include "Helpers/helpers.h"

AssetManager assetManager;

void addAsset();
void removeAsset();
void showAssets();

int main()
{
  bool running = true;
  int option;

  do
  {
    std::cout << "Choose option:" << '\n';
    std::cout << "1. Add asset" << '\n';
    std::cout << "2. Remove asset" << '\n';
    std::cout << "3. View assets" << '\n';
    std::cout << "4. Exit" << '\n';
    std::cin >> option;

    switch (option)
    {
    case 1:
      addAsset();
      break;

    case 2:
      removeAsset();
      break;

    case 3:
      showAssets();
      break;

    case 4:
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

  if (assetManager.addAsset(symbol))
  {
    std::cout << "Symbol added" << '\n';
  }
  else
  {
    std::cout << "Symbol already exists" << '\n';
  }
}

void removeAsset()
{
  std::string symbol;

  std::cout << "Enter symbol to remove: ";
  std::cin >> symbol;

  toUpper(symbol);

  if (assetManager.removeAsset(symbol))
  {
    std::cout << "Symbol removed" << '\n';

    return;
  }

  std::cout << "Symbol doesnt exist" << '\n';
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
