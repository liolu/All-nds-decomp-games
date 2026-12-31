/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
typedef struct { s32 vtable; char *str; s32 cap; s32 len; } String;

void func_01ffe6d4(String *self) {
    self->str = 0;
    self->cap = 0;
    self->len = 0;
}
