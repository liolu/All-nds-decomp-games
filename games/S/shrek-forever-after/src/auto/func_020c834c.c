/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02122c38;

void func_020c834c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02122c38;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, u8 *, 0xC)     = (u8) M2C_FIELD(arg0, u8 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg1, u8 *, 0x14)    = (u8) M2C_FIELD(arg0, u8 *, 0x14);
        M2C_FIELD(arg1, u8 *, 0x15)    = (u8) M2C_FIELD(arg0, u8 *, 0x15);
    }
}
