/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct { void *vtable; char *str; s32 cap; s32 len; } String;

s32 func_01ffe710(String *self, s32 size);
char *func_02005cb8(char *dst, const char *src);
s32 func_02005c9c(const char *s);

/* Copies a C string into the object. */
s32 func_01ffe790(String *self, const char *text) {
    s32 size;

    if (text == 0) {
        return 0;
    }
    size = func_02005c9c(text) + 1;
    if (size > self->cap && func_01ffe710(self, size) == 0) {
        return 0;
    }
    func_02005cb8(self->str, text);
    self->len = size - 1;
    return 1;
}
