#include "m2c.h"

M2C_UNK func_0200f3ac();    /* extern */
M2C_UNK func_0202caa0();                            /* extern */
s32 func_0202d694();                         /* extern */
M2C_UNK func_0207e02c();                    /* extern */
extern M2C_UNK data_020a5824;

void *func_02082154(void *arg0, s32 arg1, s8 arg2, s8 arg3, u8 arg4) {
    s32 temp_r0;

    func_0202caa0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a5824;
    M2C_FIELD(arg0, s32 *, 0xA50)  = arg1;
    M2C_FIELD(arg0, s32 *, 0xA48)  = 0;
    temp_r0                        = func_0202d694(0x3C);
    if (temp_r0 != 0) {
        func_0207e02c(temp_r0, 0x1001);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
    func_0200f3ac(arg0 + 0x24, 0, 0xA00);
    M2C_FIELD(arg0, s32 *, 0xA48) = 1;
    M2C_FIELD(arg0, s8 *, 0xA54)  = arg2;
    M2C_FIELD(arg0, s8 *, 0xA55)  = arg3;
    M2C_FIELD(arg0, u8 *, 0xA56)  = arg4;
    M2C_FIELD(arg0, s32 *, 0xA4C) = 0;
    return arg0;
}
