#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <vector>
template <typename T>

class Player
{
private:
  const std::string name;

  // player based variables
  std::vector<T> inventory;
  int level = 10;

public:
  // methods
  void pick_up(const T &item)
  {
    char ques;
    std::cout << "would you like to pick this up(y/n)";
    std::cin >> ques;

    switch (ques)
    {
    case 'y':
      inventory.push_back(item);
      break;
    case 'n':
      break;
    default:
      break;
    }
  };

  std::string getName()
  {
    return name;
  }

  T show_inventory()
  {
    for (T item : inventory)
    {

      if (inventory.at(item) % 2 = 0)
      {
        std::cout << item << std::endl;
      }
      else if (inventory.size() == 1)
      {
        std::cout << item << std::endl;
      }
      else
      {
        std::cout << item;
      }
    }
  }
  // damage based
  int health = 10000;
  int shield;
  int mana;
  int damage = 10;

  struct companion
  {
    std::string name = "rockko";

    int health = 100;
    int level = 10;
  };
  Player(const std::string &name);
};

#endif