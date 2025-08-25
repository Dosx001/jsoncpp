const std = @import("std");

const c = @cImport({
    @cInclude("json.h");
});

pub fn main() !void {
    const object = c.json_value_new();
    defer c.json_value_free(object);
    c.json_add(object, "hello", 1);
    std.debug.print("hello: {d}\n", .{c.json_get(object, "hello")});
    c.json_add(object, "hello", 64);
    const object2 = c.json_value_new();
    defer c.json_value_free(object2);
    c.json_add(object2, "bye", 128);
    std.debug.print(
        "hello: {d}, bye: {d}\n",
        .{
            c.json_get(object, "hello"),
            c.json_get(object2, "bye"),
        },
    );
    c.json_remove(object, "hello");
    std.debug.print("hello: {d}\n", .{c.json_get(object, "hello")});
}
