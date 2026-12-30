#include "m2c.h"

s32 func_02098c64(void *);
extern u8 data_02104afc[];

void func_02027a50(void *self, s32 *out, s32 w, s32 h) {
    s32 i;

    if (func_02098c64(data_02104afc) != 0) {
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
