/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02111f18;

void func_0206301c(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02111f18;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg1, u16 *, 0x18)   = (u16) M2C_FIELD(arg0, u16 *, 0x18);
        M2C_FIELD(arg1, u16 *, 0x1A)   = (u16) M2C_FIELD(arg0, u16 *, 0x1A);
        M2C_FIELD(arg1, u16 *, 0x1C)   = (u16) M2C_FIELD(arg0, u16 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x20)   = (s32) M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0x24)   = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x28)   = (s32) M2C_FIELD(arg0, s32 *, 0x28);
        M2C_FIELD(arg1, s32 *, 0x2C)   = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg1, s32 *, 0x30)   = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    }
}
