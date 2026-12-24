/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02007778(); /* extern */
s32 func_ov180_02236440();               /* extern */
extern M2C_UNK data_027e0118;

void func_ov180_02236020(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_r0;
    void *var_r0_2;

    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg0, s32 *, 0)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s16 *, 0x2C) = 1;
    M2C_FIELD(arg0, s16 *, 0x2E) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 0;
    M2C_FIELD(arg0, s8 *, 0x31)  = 0;
    M2C_FIELD(arg0, s8 *, 0x32)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0xFFFE0000;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    temp_r0                      = func_ov180_02236440(arg0, 5);
    if (temp_r0 != 0) {
        var_r0 = func_02007778(&data_027e0118, temp_r0, 0, 0, 0, 0x80, 0x160, 1, 0x10, 0, 0);
    } else {
        var_r0 = NULL;
    }
    M2C_FIELD(arg0, void **, 4)   = var_r0;
    M2C_FIELD(var_r0, u8 *, 0x12) = (u8) (0xC | (M2C_FIELD(var_r0, u8 *, 0x12) & 3));
    temp_r0_2                     = func_ov180_02236440(arg0, 4);
    if (temp_r0_2 != 0) {
        var_r0_2 = func_02007778(&data_027e0118, temp_r0_2, 0, 0, 0, 0x80, 0x160, 1, 0x10, 0, 0);
    } else {
        var_r0_2 = NULL;
    }
    M2C_FIELD(arg0, void **, 8)     = var_r0_2;
    M2C_FIELD(var_r0_2, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(var_r0_2, u8 *, 0x12) & 3));
}
