#include <cstddef>
#include <fstream>
#include <print>
#include <utility>

size_t
getDistance (std::string input);

int
main ()
{
  std::ifstream file ("./inputs/day2.txt");
  if (!file.is_open ())
  {
    std::println ("File not open");
    return 1;
  }

  std::string input;
  file >> input;
  file.close ();

  // Part 1: Find Distance with Input as is
  std::println ("Part One Distance: {}", getDistance (input));

  // Part 2: Rearange Input for Maximum Distance
  std::string sortList = "rvbgyo";
  auto sortingChar = sortList.begin ();
  auto sortIt = input.begin ();

  while (sortingChar != sortList.end ())
  {
    while (*sortIt == *sortingChar)
    {
      ++sortIt;
    }
    if (sortIt == input.end ())
      break;

    for (auto it = std::next (sortIt); it != input.end (); ++it)
    {
      if (*it == *sortingChar)
      {
        std::swap (*it, *sortIt);
        ++sortIt;
      }
    }
    ++sortingChar;
  }

  std::println ("Part Two Distance: {}", getDistance (input));
}

size_t
getDistance (std::string input)
{
  std::string waypoints = "roygbv";

  auto waypointIt = waypoints.begin ();
  size_t distance = 0;

  auto inputIt = input.begin ();
  while (inputIt != input.end ())
  {
    ++waypointIt;
    if (waypointIt == waypoints.end ())
      waypointIt = waypoints.begin ();
    ++distance;
    if (*waypointIt == *inputIt)
    {
      ++inputIt;
    }
  }

  return distance;
}