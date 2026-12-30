#include "m2c.h"

typedef struct {
    s8 *start;
    s8 *cur;
} Reader;

s32 func_0209bc90(Reader *self, s8 *out) {
    s32 count;

    if (self->cur == 0) {
        return -1;
    }
    if (self->start == 0) {
        return -1;
    }
    count = 0;
    while (1) {
        s8 c = *self->cur;
        s32 size;
        s32 i;
        if (c == 0) {
            self->cur = 0;
            break;
        }
        if (c == '\r') {
            self->cur++;
            continue;
        }
        if (c == '\n') {
            self->cur++;
            break;
        }
        size = 1;
        if (c & 0x80) {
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
