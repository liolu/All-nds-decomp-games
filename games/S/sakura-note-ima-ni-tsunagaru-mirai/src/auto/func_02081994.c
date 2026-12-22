#include "m2c.h"

M2C_UNK func_0200f3ac();    /* extern */
M2C_UNK func_0202caa0();                            /* extern */
s32 func_0202d694();                         /* extern */
M2C_UNK func_0207e02c();                    /* extern */
extern M2C_UNK data_020a5838;

void *func_02081994(void *arg0, u32 arg1, s8 arg2, s8 arg3, u8 arg4) {
    s32 temp_r0;

    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5838;
    M2C_FIELD(arg0, s32 *, 0xA48)  = 0;
    temp_r0                        = func_0202d694(0x3C);
    if (temp_r0 != 0) {
        func_0207e02c(temp_r0, 0x1001);
    }
    M2C_FIELD(arg0, s32 *, 0x1C)  = temp_r0;
    M2C_FIELD(arg0, u32 *, 0xA4C) = arg1;
    if (arg1 < 3U) {
        func_0200f3ac(arg0 + 0x24, 0, 0xA00);
        M2C_FIELD(arg0, s16 *, 0xA22) = 0xB;
        M2C_FIELD(arg0, u32 *, 0x2C)  = arg1;
        M2C_FIELD(arg0, s32 *, 0x28)  = -1;
        M2C_FIELD(arg0, s32 *, 0x24)  = -1;
        M2C_FIELD(arg0, s8 *, 0xA55)  = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xA56)  = 1;
    M2C_FIELD(arg0, s8 *, 0xA58)  = arg3;
    M2C_FIELD(arg0, s8 *, 0xA57)  = arg2;
    M2C_FIELD(arg0, u8 *, 0xA59)  = arg4;
    M2C_FIELD(arg0, s32 *, 0xA48) = 1;
    M2C_FIELD(arg0, s32 *, 0xA5C) = 0xE;
    M2C_FIELD(arg0, s32 *, 0xA50) = 0;
    M2C_FIELD(arg0, s32 *, 0xA60) = 0x48;
    return arg0;
}
