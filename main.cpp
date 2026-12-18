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
    std::cout << "Choose option:" << std::endl;
    std::cout << "1. Add asset" << std::endl;
    std::cout << "2. Remove asset" << std::endl;
    std::cout << "3. View assets" << std::endl;
    std::cout << "4. Exit" << std::endl;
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
      std::cout << "Bye" << std::endl;
      break;

    default:
      std::cout << "Enter a valid option." << std::endl;
      break;
    }

    std::cout << std::endl;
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
    std::cout << "Symbol added" << std::endl;
  }
  else
  {
    std::cout << "Symbol already exists" << std::endl;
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
    std::cout << "Symbol removed" << std::endl;

    return;
  }

  std::cout << "Symbol doesnt exist" << std::endl;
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
