#include "json.hpp"

typedef struct Json::Value json_value;

void json::add(Json::Value *object, const char *key, int value) {
  (*object)[key] = value;
}

void json::remove(Json::Value *object, const char *key) {
  (*object).removeMember(key);
}

int json::get(Json::Value *object, const char *key) {
  return (*object)[key].asInt();
}

extern "C" {
json_value *json_value_new() { return new Json::Value; }
void json_value_free(json_value *j) { delete j; }
json *json_new() { return new json(); }
void json_free(json *j) { delete j; }
void json_add(json *j, json_value *object, const char *key, int value) {
  j->add(object, key, value);
}
void json_remove(json *j, json_value *object, const char *key) {
  j->remove(object, key);
}
int json_get(json *j, json_value *object, const char *key) {
  return j->get(object, key);
}
}
