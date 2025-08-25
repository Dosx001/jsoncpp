#pragma once
typedef struct json json;

json *json_new();
void json_free(json *value);
void json_add(json *object, const char *key, int value);
void json_remove(json *value, const char *key);
int json_get(json *value, const char *key);
