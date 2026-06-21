#ifndef REDIS_COMMAND_HANDLER_H
#define REDIS_COMMAND_HANDLER_H

#include<string> 
using namespace std;
class RedisCommandHandler {
    public: 
        RedisCommandHandler();
        string processCommand(const string &commandLine);
};


#endif