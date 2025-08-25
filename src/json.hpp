#pragma once
#include <json/json.h>
#include <json/value.h>

class json {
private:
  Json::Value object;

public:
  void add(const char *key, int value);
  void remove(const char *key);
  int get(const char *key);
};
