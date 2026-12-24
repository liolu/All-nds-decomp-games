/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02013b54(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - arg1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x2C) < arg2) {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg2;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28) < arg2) {
        M2C_FIELD(arg0, s32 *, 0x28) = arg2;
    }
}
