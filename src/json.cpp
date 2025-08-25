#include <json/value.h>

typedef struct Json::Value json_value;

extern "C" {
json_value *json_value_new() { return new Json::Value; }

void json_value_free(json_value *j) { delete j; }

void json_add(json_value *object, const char *key, int value) {
  (*object)[key] = value;
}

void json_remove(json_value *object, const char *key) {
  (*object).removeMember(key);
}

int json_get(json_value *object, const char *key) {
  return (*object)[key].asInt();
}
}
