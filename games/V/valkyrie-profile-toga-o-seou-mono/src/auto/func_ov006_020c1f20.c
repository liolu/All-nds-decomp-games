#include "m2c.h"

void func_ov006_020c1f20(void *arg0, s8 arg1) {
    void *temp_r2;
    void *var_r1;

    M2C_FIELD(arg0, s8 *, 0x376) = arg1;
    if (arg1 != 0) {
        if (arg1 == 0) {
            var_r1 = NULL;
        } else {
            var_r1 = M2C_FIELD((arg0 + ((arg1 - 1) * 4)), void **, 0x3C);
        }
        temp_r2                         = M2C_FIELD(var_r1, void **, 0x44);
        M2C_FIELD(arg0, void **, 0x378) = var_r1;
        M2C_FIELD(arg0, void **, 0x37C) = temp_r2;
        M2C_FIELD(arg0, s32 *, 0x380)   = (s32) M2C_FIELD(temp_r2, u8 *, 0x111);
        M2C_FIELD(arg0, s32 *, 0x384)   = (s32) M2C_FIELD(temp_r2, u8 *, 0x118);
        M2C_FIELD(arg0, s32 *, 0x388)   = (s32) M2C_FIELD(temp_r2, u8 *, 0x115);
        M2C_FIELD(arg0, u8 *, 0x38C)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x116);
        M2C_FIELD(arg0, u8 *, 0x38D)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x117);
        return;
    }
    M2C_FIELD(arg0, void **, 0x378) = NULL;
    M2C_FIELD(arg0, void **, 0x37C) = NULL;
    M2C_FIELD(arg0, s32 *, 0x380)   = 0;
    M2C_FIELD(arg0, s32 *, 0x384)   = 0;
}
