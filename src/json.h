#pragma once
typedef struct json_value json_value;

json_value *json_value_new();
void json_value_free(json_value *j);
void json_add(json_value *object, const char *key, int value);
void json_remove(json_value *object, const char *key);
int json_get(json_value *value, const char *key);
