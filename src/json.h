#pragma once
typedef struct json json;
typedef struct json_value json_value;

json_value *json_value_new();
void json_value_free(json_value *j);
json *json_new();
void json_free(json *value);
void json_add(json *j, json_value *object, const char *key, int value);
void json_remove(json *j, json_value *object, const char *key);
int json_get(json *j, json_value *value, const char *key);
