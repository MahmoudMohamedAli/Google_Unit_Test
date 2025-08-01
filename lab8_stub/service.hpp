#ifndef UNIT_TEST
#include "serviceImpl.hpp"
#endif
#include <bits/stdc++.h>    
class service
{
private:
#ifndef UNIT_TEST
    serviceImpl impl;
  //  std::cout << "Service class created" << std::endl;
 //   printf(""Service class created\n" );
#endif
public:
    service(/* args */);
    ~service();
    bool init();
    bool run();
};
