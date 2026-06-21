#ifndef REDIS_DATABASE_H
#define REDIS_DATABASE_H

#include<string> 
#include<mutex>
#include<unordered_map>
#include<vector>
#include<chrono>

using namespace std;


class RedisDatabase {
public:

    static RedisDatabase &getInstance();

    bool flushAll();

    //key/value operation

    void set(const string &key, const string &value);
    void get(const string&key, const string &value);
    vector<string> keys();
    string type(const string&key);

    bool del(const string&key);
    bool expire(const string &key, int seconds);
    void purgeExpired();
    bool rename(const string&oldkey, const string& newkey);


private:
    RedisDatabase() = default;
    ~RedisDatabase() = default;
    RedisDatabase(const RedisDatabase&) = delete;
    RedisDatabase&operator = (const RedisDatabase&) = delete;


};

#endif