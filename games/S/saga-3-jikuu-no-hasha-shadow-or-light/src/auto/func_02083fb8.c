/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void func_02083fb8(void *arg0, s32 arg1, s32 arg2) {
    if (arg2 == 0) {
        M2C_FIELD(arg0, s16 *, 0x80) = 0;
        return;
    }
    if (arg2 > 0) {
        M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (0x80 | arg1);
        M2C_FIELD(arg0, s16 *, 0x80) = (s16) arg2;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (0xC0 | arg1);
    M2C_FIELD(arg0, s16 *, 0x80) = (s16) (0 - arg2);
}
