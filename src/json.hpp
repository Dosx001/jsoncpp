#pragma once
#include <json/json.h>
#include <json/value.h>

class json {
public:
  void add(Json::Value *object, const char *key, int value);
  void remove(Json::Value *object, const char *key);
  int get(Json::Value *object, const char *key);
};
