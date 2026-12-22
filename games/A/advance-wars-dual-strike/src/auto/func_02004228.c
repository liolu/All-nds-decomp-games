/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_027e0280;

void func_02004228(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    if (M2C_FIELD(arg0, s16 *, 0x64) == 0) {
        M2C_FIELD(data_027e0280, s8 *, 0xDE) = 0x10;
        return;
    }
    M2C_FIELD(data_027e0280, s8 *, 0xDE) = 0;
}
