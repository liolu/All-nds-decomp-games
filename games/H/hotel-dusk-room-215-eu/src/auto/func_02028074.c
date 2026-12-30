#include "m2c.h"

s32 func_02098d00(void *);
extern u8 data_02107b98[];

void func_02028074(void *self, s32 *out, s32 w, s32 h) {
    s32 i;

    if (func_02098d00(data_02107b98) != 0) {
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
