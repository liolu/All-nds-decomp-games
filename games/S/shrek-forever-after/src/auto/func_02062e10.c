/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02111e8c;

void func_02062e10(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02111e8c;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0x10)   = (u16) M2C_FIELD(arg0, u16 *, 0x10);
        M2C_FIELD(arg1, u16 *, 0x12)   = (u16) M2C_FIELD(arg0, u16 *, 0x12);
        M2C_FIELD(arg1, u16 *, 0x14)   = (u16) M2C_FIELD(arg0, u16 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x18)   = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x20)   = (s32) M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0x24)   = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x28)   = (s32) M2C_FIELD(arg0, s32 *, 0x28);
        M2C_FIELD(arg1, s32 *, 0x2C)   = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg1, s32 *, 0x30)   = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg1, s32 *, 0x34)   = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg1, s32 *, 0x38)   = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg1, s32 *, 0x3C)   = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg1, s32 *, 0x40)   = (s32) M2C_FIELD(arg0, s32 *, 0x40);
        M2C_FIELD(arg1, s32 *, 0x44)   = (s32) M2C_FIELD(arg0, s32 *, 0x44);
        M2C_FIELD(arg1, s32 *, 0x48)   = (s32) M2C_FIELD(arg0, s32 *, 0x48);
    }
}
