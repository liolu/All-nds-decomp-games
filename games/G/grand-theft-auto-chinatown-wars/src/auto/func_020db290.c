/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02d0;

void func_020db290(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) data_027e02d0;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) data_027e02d0;
    }
}
