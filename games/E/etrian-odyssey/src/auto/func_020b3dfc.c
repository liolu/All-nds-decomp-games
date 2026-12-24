#include "m2c.h"

M2C_UNK _Z10SetFlags08P13GameResourcesj(s32, M2C_UNK); /* extern */
s32 func_0204d8d8();                                /* extern */
extern void *data_020f2e88;

void func_020b3dfc(void *arg0) {
    s32 temp_r0;

    data_020f2e88                = arg0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s16 *, 8)    = 0xA;
    M2C_FIELD(arg0, s16 *, 0xA)  = 0xA7;
    M2C_FIELD(arg0, s16 *, 0xC)  = 0xA;
    M2C_FIELD(arg0, s16 *, 0xE)  = 0x85;
    M2C_FIELD(arg0, s32 *, 0x10) = 0x23;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x18)  = 4;
    M2C_FIELD(arg0, s32 *, 0x34) = 3;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        return;
    }
    temp_r0                      = func_0204d8d8();
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r0;
    _Z10SetFlags08P13GameResourcesj(temp_r0, 3);
}
