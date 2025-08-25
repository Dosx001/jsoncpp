const std = @import("std");

const c = @cImport({
    @cInclude("json.h");
});

pub fn main() !void {
    const json = c.json_new();
    defer c.json_free(json);
    const object = c.json_value_new();
    defer c.json_value_free(object);
    c.json_add(json, object, "hello", 1);
    std.debug.print("hello: {d}\n", .{c.json_get(json, object, "hello")});
    c.json_add(json, object, "hello", 64);
    const object2 = c.json_value_new();
    defer c.json_value_free(object2);
    c.json_add(json, object2, "bye", 128);
    std.debug.print(
        "hello: {d}, bye: {d}\n",
        .{
            c.json_get(json, object, "hello"),
            c.json_get(json, object2, "bye"),
        },
    );
    c.json_remove(json, object, "hello");
    std.debug.print("hello: {d}\n", .{c.json_get(json, object, "hello")});
}
