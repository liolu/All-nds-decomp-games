#include "m2c.h"

s32 func_02097358(void *);
extern u8 data_02104738[];

void func_020270b8(void *self, s32 *out, s32 w, s32 h) {
    s32 i;

    if (func_02097358(data_02104738) != 0) {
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
