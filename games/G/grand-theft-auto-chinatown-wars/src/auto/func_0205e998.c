/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020013c4();                  /* extern */
s32 func_02001848();                             /* extern */
s32 func_02004974();                             /* extern */
M2C_UNK func_0205f4d8();                 /* extern */
s32 func_0205fcd4(); /* extern */
s32 func_0206ff04();                                /* extern */
M2C_UNK func_02070058();                         /* extern */
M2C_UNK func_02070928();                         /* extern */
extern M2C_UNK data_027e0154;

void func_0205e998(void *arg0) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    temp_r4 = func_02004974(0);
    var_r0  = func_020013c4(&data_027e0154, 0x54);
    if (var_r0 != 0) {
        var_r0 = func_0205fcd4(var_r0, 0xF, 0xE, 0xC4, 8, 0x80, -1, 0x30, 8, 0, 0, 5, 6);
    }
    M2C_FIELD(arg0, s32 *, 0x24) = var_r0;
    var_r0_2                     = func_020013c4(&data_027e0154, 0x54);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0205fcd4(var_r0_2, 0xD, 0xC, 0xC4, 0x14, 0x80, -1, 0x30, 8, 0, 0, 5, 6);
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_r0_2;
    var_r0_3                     = func_02001848(0xE8);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0206ff04();
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = var_r0_3;
    func_0205f4d8(arg0, 0);
    func_02070058(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02070928(M2C_FIELD(arg0, s32 *, 0x4C));
    func_02004974(temp_r4);
}
