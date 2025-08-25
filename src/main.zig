const std = @import("std");

const c = @cImport({
    @cInclude("json.h");
});

pub fn main() !void {
    const j = c.json_new();
    defer c.json_free(j);
    c.json_add(j, "hello", 1);
    std.debug.print("hello: {d}\n", .{c.json_get(j, "hello")});
    c.json_add(j, "hello", 64);
    std.debug.print("hello: {d}\n", .{c.json_get(j, "hello")});
    c.json_remove(j, "hello");
    std.debug.print("hello: {d}\n", .{c.json_get(j, "hello")});
}
