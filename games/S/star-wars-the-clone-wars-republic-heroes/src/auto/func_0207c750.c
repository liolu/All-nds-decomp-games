/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_020702c4();                          /* extern */
extern M2C_UNK data_020ac0f0;

void *func_0207c750(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac0f0;
    temp_r5                        = arg0 + 0x14;
    M2C_FIELD(arg0, s8 *, 4)       = 2;
    M2C_FIELD(temp_r5, void **, 8) = NULL;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(temp_r5, s32 *, 4)   = 0;
    M2C_FIELD(temp_r5, void **, 8) = (void *) (temp_r5 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x30)   = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34)   = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38)   = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C)   = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x40)   = (s32) M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x44)   = (s32) M2C_FIELD(arg2, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x48)   = (s32) M2C_FIELD(arg2, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x60)   = 0;
    M2C_FIELD(arg0, s32 *, 0x64)   = 0;
    M2C_FIELD(arg0, s32 *, 0x4C)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x50)   = 0;
    M2C_FIELD(arg0, s32 *, 0x54)   = 0;
    M2C_FIELD(arg0, s32 *, 0x58)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(arg0, s32 *, 0x68)   = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 8)      = arg3;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    if (arg1 != 0) {
        *func_020702c4(arg1 + 0x14) = arg0;
    }
    return arg0;
}
