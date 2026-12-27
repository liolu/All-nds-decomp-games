#include "m2c.h"

s32 func_02097350(void *);
extern u8 data_021046b8[];

void func_02026fd8(void *self, s32 *out, s32 w, s32 h) {
    s32 i;

    if (func_02097350(data_021046b8) != 0) {
        w -= 1;
        h -= 1;
    }
    {
        s32 quad[8] = {0, 0, 0, h << 12, w << 12, h << 12, w << 12, 0};

        s32 *src = quad;

        for (i = 0; i < 8; i++) {
            *out++ = *src++;
        }
    }
}
