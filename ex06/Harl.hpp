#ifndef HARL_HPP
#define HARL_HPP
#include <string>
class Harl
{
  public:
	void complainFilter(std::string level);

  private:
    typedef enum { DEBUG, INFO, WARNING, ERROR } LogLevel;
	void debug(void);
	void info(void);
	void warning(void);
	void error(void);
};
#endif
