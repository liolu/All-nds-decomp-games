#include "m2c.h"

void func_020840b0(s32 arg0, void *arg1, void *arg2) {
    s32 temp_r3_2;
    void *temp_ip;
    void *temp_r2;
    void *temp_r3;

    M2C_FIELD(arg1, void **, 0)    = arg2;
    M2C_FIELD(arg1, void **, 4)    = arg2;
    temp_r2                        = arg2 + M2C_FIELD(arg2, u16 *, 0x1C);
    M2C_FIELD(arg1, void **, 0x10) = temp_r2;
    temp_ip                        = temp_r2 + (M2C_FIELD(M2C_FIELD(arg1, void **, 4), u16 *, 0x1A) * 2);
    M2C_FIELD(arg1, void **, 8)    = temp_ip;
    temp_r3                        = M2C_FIELD(arg1, void **, 4);
    if (M2C_FIELD(temp_r3, u16 *, 0x18) != 7) {
        M2C_FIELD(arg1, void **, 0xC) = NULL;
        return;
    }
    temp_r3_2                     = M2C_FIELD(temp_r3, u16 *, 0x14) * M2C_FIELD(temp_r3, u16 *, 0x16);
    M2C_FIELD(arg1, void **, 0xC) = (void *) (temp_ip + ((s32) (temp_r3_2 + ((u32) (temp_r3_2 >> 1) >> 0x1E)) >> 2));
}
