#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP
#include <string>

class Zombie {
  public:
    Zombie(std::string name);
    Zombie(void);
    ~Zombie(void);
    static Zombie* zombieHorde( int N, std::string name );
    static void deleteHorde( Zombie* horde);
    void announce(void);
    void setName(std::string name);
  private:
    static int _nbZombies;
    std::string _name;
    int _id;
};
#endif
