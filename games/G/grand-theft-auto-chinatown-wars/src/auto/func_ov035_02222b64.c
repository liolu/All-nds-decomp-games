/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8384(); /* extern */
s32 func_020a845c(); /* extern */
s32 func_020a8474();                  /* extern */
u32 func_020a8484(); /* extern */
u32 func_020a84a0();             /* extern */
s32 func_020a84c4();             /* extern */
M2C_UNK func_020a860c(); /* extern */
M2C_UNK func_020a86d0();                   /* extern */
extern M2C_UNK data_021ec7a8;

u8 func_ov035_02222b64(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r4;
    u32 temp_r4;
    u32 var_r6;

    func_020a86d0(&data_021ec7a8);
    if (M2C_FIELD(arg0, u8 *, 0xB99) != 0) {
        var_r6 = func_020a84a0(&data_021ec7a8, 1, 0x4CE);
        var_r4 = func_020a84c4(&data_021ec7a8, 1, 0x4CE);
        var_r0 = func_020a8474(&data_021ec7a8, 0x4CE);
    } else {
        var_r6 = func_020a84a0(&data_021ec7a8, 1, 0x4D0);
        var_r4 = func_020a84c4(&data_021ec7a8, 1, 0x4D0);
        var_r0 = func_020a8474(&data_021ec7a8, 0x4D0);
    }
    func_020a860c(&data_021ec7a8, var_r0, 0x80 - (var_r6 >> 1), 0x60 - (var_r4 + 8), 1, 0x96, 0);
    temp_r4 = func_020a8484(&data_021ec7a8, 2, 0x4CF, arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4, arg0 + 0xBE8);
    if (M2C_FIELD(arg0, u8 *, 0xB99) != 0) {
        var_r0_2 = func_020a845c(&data_021ec7a8, 0x4CF, arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4, arg0 + 0xBE8);
    } else {
        var_r0_2 = func_020a845c(&data_021ec7a8, 0x4D1, arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4, arg0 + 0xBE8);
    }
    func_020a860c(&data_021ec7a8, var_r0_2, 0x80 - (temp_r4 >> 1), 0x68, 2, 0x96, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0xBD4);
    if (temp_r1 != 0) {
        func_020a8384(&data_021ec7a8, temp_r1, arg0 + 0xBD8, arg0 + 0xBDC, arg0 + 0xBE0, arg0 + 0xBE4, arg0 + 0xBE8, 0, 0xD2,
                      0, 1, 1, 1);
    }
    return M2C_FIELD(arg0, u8 *, 0xB99);
}
