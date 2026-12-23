/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02019b78(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x408) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x40C) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x410) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
