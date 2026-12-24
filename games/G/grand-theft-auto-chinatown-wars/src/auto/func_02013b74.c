/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02143460();
void func_02013b74(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r7;

    temp_r7 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (func_02143460(arg1 - temp_r7) <= 0x19) {
        M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    } else {
        if (arg1 < temp_r7) {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) - 0x19);
        } else {
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) + 0x19);
        }
    }
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    if (func_02143460(arg2 - temp_r4) <= 0x19) {
        M2C_FIELD(arg0, s32 *, 0x28) = arg2;
        return;
    }
    if (arg2 < temp_r4) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) - 0x19);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + 0x19);
}
