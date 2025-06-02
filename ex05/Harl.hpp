#ifndef HARL_HPP
#define HARL_HPP
#include <string>
class Harl
{
  public:
	void complain(std::string level);

  private:
	typedef void (Harl::*log)(void);
	struct LogLevel {
        std::string name;
        log func;
    };
	void debug(void);
	void info(void);
	void warning(void);
	void error(void);
};
#endif
