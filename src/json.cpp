#include <json/json.h>
#include <json/value.h>

typedef struct Json::Value json_value;

void add(Json::Value *object, const char *key, int value) {
  (*object)[key] = value;
}

void remove(Json::Value *object, const char *key) {
  (*object).removeMember(key);
}

int get(Json::Value *object, const char *key) { return (*object)[key].asInt(); }

extern "C" {
json_value *json_value_new() { return new Json::Value; }
void json_value_free(json_value *j) { delete j; }
void json_add(json_value *object, const char *key, int value) {
  add(object, key, value);
}
void json_remove(json_value *object, const char *key) { remove(object, key); }
int json_get(json_value *object, const char *key) { return get(object, key); }
}
