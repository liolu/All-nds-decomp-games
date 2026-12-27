#include "m2c.h"

typedef struct {
    s8 *cur;
} Reader;

s32 func_0209a460();
extern u8 data_020fa5f0;

static inline s32 IsSeparator(s8 c) {
    return c == 0 || c == '\t' || c == ' ' || c == '(' || c == ')';
}

s32 func_0209a2c8(Reader *self, u8 *out) {
    s32 count;

    *out = data_020fa5f0;
    if (func_0209a460(self) == 0) {
        return -1;
    }
    if (self->cur == 0) {
        return -1;
    }
    count = 0;
    while (*self->cur != 0 && *self->cur != '\t' && *self->cur != ' ' && *self->cur != '(' && *self->cur != ')') {
        s32 size = 1;
        s32 i;
        if (*self->cur & 0x80) {
            size = 2;
        }
        for (i = 0; i < size; i++) {
            *out++ = *self->cur;
            self->cur++;
            count++;
        }
    }
    *out = 0;
    return count;
}
