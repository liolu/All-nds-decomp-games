/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205cb94();                        /* extern */
M2C_UNK func_0206a7fc();                      /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020aae04;
extern M2C_UNK data_020bc218;

void *func_020648a0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_020aae04;
    M2C_FIELD(arg0, s8 *, 4)          = 0;
    M2C_FIELD(arg0, s8 *, 5)          = 1;
    M2C_FIELD(arg0, s32 *, 8)         = arg3;
    M2C_FIELD(arg0, s32 *, 0xC)       = (s32) (arg3 + 1);
    M2C_FIELD(arg0, s32 *, 0x10)      = arg4;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &data_020bc218;
    func_0206a7fc(arg0 + 0x30);
    temp_r0                      = func_0205cb94((arg1 - arg4) - 4, M2C_FIELD(arg0, s32 *, 0xC));
    temp_r0_2                    = temp_r0 - (3 & temp_r0);
    M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r0_2 - 0xC);
    M2C_FIELD(arg0, s32 *, 0x28) = func_0206ab28(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_0206ab28(M2C_FIELD(arg0, s32 *, 8) * 8);
    return arg0;
}
