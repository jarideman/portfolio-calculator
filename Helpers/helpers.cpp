#include <string>
#include <algorithm>

#include "helpers.h"

void toUpper(std::string &string)
{
  std::transform(string.begin(), string.end(), string.begin(),
                 ::toupper);
}
