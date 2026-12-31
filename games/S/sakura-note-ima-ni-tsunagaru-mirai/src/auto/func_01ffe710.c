/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct { void *vtable; char *str; s32 cap; s32 len; } String;

void *func_01ffe580(u32 size);
void func_01ffe5c8(void *p);
char *func_02005cb8(char *dst, const char *src);

static inline s32 CeilLog2(u32 x) {
    s32 lg;
    s32 cnt;
    if (x == 0) {
        return -1;
    }
    lg = -1;
    cnt = 0;
    while (x != 0) {
        if (x & 1) {
            cnt++;
        }
        x >>= 1;
        lg++;
    }
    if (cnt > 1) {
        lg++;
    }
    return lg;
}

static inline void RoundUp(s32 *n) {
    s32 lg = CeilLog2(*n);
    *n = lg < 0 ? 0 : 1 << lg;
}

/* Makes room for size bytes (rounded up to a power of two). */
s32 func_01ffe710(String *self, s32 size) {
    char *old;

    if (size < 0x40) {
        size = 0x40;
    }
    RoundUp(&size);
    if (self->cap >= size) {
        return 1;
    }
    old = self->str;
    self->str = func_01ffe580(size);
    if (self->str == 0) {
        return 0;
    }
    if (old != 0) {
        func_02005cb8(self->str, old);
        func_01ffe5c8(old);
    } else {
        self->str[0] = 0;
    }
    self->cap = size;
    return 1;
}
