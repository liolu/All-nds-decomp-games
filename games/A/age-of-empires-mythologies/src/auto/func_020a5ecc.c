/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02148d70;

void func_020a5ecc(void *arg0, void *arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02148d70;
    M2C_FIELD(arg0, u8 *, 4)       = (u8) M2C_FIELD(arg1, u8 *, 0);
    M2C_FIELD(arg0, u8 *, 8)       = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x10)   = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}
