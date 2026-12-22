#include "m2c.h"

M2C_UNK func_0200478c();                            /* extern */
M2C_UNK func_0200482c();               /* extern */
M2C_UNK func_0200489c();                            /* extern */
M2C_UNK func_020049dc();                            /* extern */
M2C_UNK func_020049f4();               /* extern */
M2C_UNK func_02004a58();                            /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_0207c5d0(void *arg0) {
    s32 var_r0;

    if (data_027e01d8 == data_027e00c8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        func_0200478c();
        func_0200482c(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
        func_0200489c();
    } else {
        func_020049dc();
        func_020049f4(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
        func_02004a58();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x38));
}
