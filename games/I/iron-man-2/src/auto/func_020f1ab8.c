/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();                 /* extern */
extern M2C_UNK data_021962c8;

void func_020f1ab8(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_021962c8;
        func_0203feb8(arg1 + 4, arg0 + 4);
        M2C_FIELD(arg1, u8 *, 0x10)  = (u8) M2C_FIELD(arg0, u8 *, 0x10);
        M2C_FIELD(arg1, u8 *, 0x11)  = (u8) M2C_FIELD(arg0, u8 *, 0x11);
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) M2C_FIELD(arg0, s32 *, 0x20);
        M2C_FIELD(arg1, s32 *, 0x24) = (s32) M2C_FIELD(arg0, s32 *, 0x24);
        M2C_FIELD(arg1, s32 *, 0x28) = (s32) M2C_FIELD(arg0, s32 *, 0x28);
        M2C_FIELD(arg1, s32 *, 0x2C) = (s32) M2C_FIELD(arg0, s32 *, 0x2C);
        M2C_FIELD(arg1, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg1, s32 *, 0x34) = (s32) M2C_FIELD(arg0, s32 *, 0x34);
        M2C_FIELD(arg1, s32 *, 0x38) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
        M2C_FIELD(arg1, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
        M2C_FIELD(arg1, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x40);
    }
}
