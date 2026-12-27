/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f4004();             /* extern */
M2C_UNK func_02130c90();        /* extern */
M2C_UNK func_02130ce8();                 /* extern */
extern M2C_UNK data_02161ea4;

void func_020f4144(void *arg0, u32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    switch (arg1) {
        default:
            break;
        case 1:
        case 2:
        case 3:
            func_020f4004(arg0, arg1, arg4);
            func_02130c90(M2C_FIELD(arg0, s32 *, 0x2C), 0x100, arg0 + 0x10);
            M2C_FIELD(arg0, s8 *, 0x1C) = 0xF;
            M2C_FIELD(arg0, s8 *, 0xC)  = 3;
            break;
        case 4:
            func_02130ce8(M2C_FIELD(&data_02161ea4, s32 *, 0x14), arg0 + 0x10);
            M2C_FIELD(arg0, s8 *, 0xC) = 1;
            break;
        case 5:
            func_02130ce8(M2C_FIELD(&data_02161ea4, s32 *, 0x18), arg0 + 0x10);
            M2C_FIELD(arg0, s8 *, 0xC) = 3;
            break;
    }
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (arg2 << 8);
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (arg3 << 8);
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
}
