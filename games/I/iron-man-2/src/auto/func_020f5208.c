/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02197678;

void func_020f5208(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02197678;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg1, u8 *, 0x18)    = (u8) M2C_FIELD(arg0, u8 *, 0x18);
        M2C_FIELD(arg1, u8 *, 0x19)    = (u8) M2C_FIELD(arg0, u8 *, 0x19);
        M2C_FIELD(arg1, u8 *, 0x1A)    = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        M2C_FIELD(arg1, u8 *, 0x1B)    = (u8) M2C_FIELD(arg0, u8 *, 0x1B);
    }
}
