/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020b6c7c();
void func_020b12d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s8 *, 0xE)   = (s8) arg1;
    M2C_FIELD(arg0, s8 *, 0x10)  = 0;
    M2C_FIELD(arg0, s8 *, 0xF)   = 0;
    M2C_FIELD(arg0, void **, 0)  = (void *) M2C_FIELD(arg3, void **, 0);
    M2C_FIELD(arg0, u16 **, 4)   = (u16 *) M2C_FIELD(arg3, u16 **, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0xC)  = -1;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    if ((arg2 > 0) && ((s32) M2C_FIELD(arg4, s32 *, 4) > -1)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0;
    if ((arg2 > 0) && (M2C_FIELD(arg4, s32 *, 4) == -2)) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 0x30) = arg4;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    temp_r0                      = M2C_FIELD(arg3, void **, 0);
    if ((arg1 > (s32) M2C_FIELD(temp_r0, u8 *, 2)) || (arg2 > (s32) *M2C_FIELD(arg3, u16 **, 4))) {
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(arg4, s32 *, 4);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = func_020b6c7c(temp_r0, arg1);
}
