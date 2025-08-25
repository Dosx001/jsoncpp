#include "json.hpp"

void json::add(const char *key, int value) { object[key] = value; }

void json::remove(const char *key) { object.removeMember(key); }

int json::get(const char *key) { return object[key].asInt(); }

extern "C" {
json *json_new() { return new json(); }
void json_free(json *j) { delete j; }
void json_add(json *j, const char *key, int value) { j->add(key, value); }
void json_remove(json *j, const char *key) { j->remove(key); }
int json_get(json *j, const char *key) { return j->get(key); }
}
