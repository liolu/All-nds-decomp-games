/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02080f70(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 var_r2;
    s32 var_r2_2;

    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (8 | M2C_FIELD(arg0, u16 *, 0x30));
    if (arg2 != 0) {
        var_r2 = 2;
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | var_r2);
    if (arg3 != 0) {
        var_r2_2 = 4;
    } else {
        var_r2_2 = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x30) = (u16) (M2C_FIELD(arg0, u16 *, 0x30) | var_r2_2);
}
