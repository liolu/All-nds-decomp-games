/* compiler: 1.2/base */
#include "m2c.h"

void func_02046be4(void *arg0, s32 arg1, s32 arg2) {
    if ((arg1 & 0x18) == 8) {
        M2C_FIELD(arg0, s32 *, 0x140) = (s32) ((M2C_FIELD(arg0, s32 *, 0x140) & 2) | arg2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x144) = (s32) ((M2C_FIELD(arg0, s32 *, 0x144) & 2) | arg2);
}
