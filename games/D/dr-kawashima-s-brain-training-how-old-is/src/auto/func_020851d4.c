/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020851d4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 var_r3;
    void **temp_r1;

    M2C_FIELD(arg0, s32 *, 0x78) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x78);
    M2C_FIELD(arg0, s32 *, 0x7C) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    temp_r1                      = M2C_FIELD(arg0, void ***, 0x44);
    if (temp_r1 != NULL) {
        var_r3 = M2C_FIELD(M2C_FIELD(*temp_r1, void **, 8), u8 *, 1);
    } else {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) ((M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 0x14)) - var_r3);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg0, s32 *, 0x7C);
}
