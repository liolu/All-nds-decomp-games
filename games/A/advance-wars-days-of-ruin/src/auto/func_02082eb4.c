#include "m2c.h"

M2C_UNK func_0200478c();                            /* extern */
M2C_UNK func_0200482c();       /* extern */
M2C_UNK func_0200489c();                            /* extern */
M2C_UNK func_020049dc();                            /* extern */
M2C_UNK func_020049f4();       /* extern */
M2C_UNK func_02004a58();                            /* extern */
M2C_UNK func_020067e0();            /* extern */
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_02082eb4(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 var_r0;

    func_020067e0(arg0, arg3);
    if (data_027e01d8 == data_027e00c8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        func_0200478c();
        func_0200482c(arg0, arg2 + (arg1 << 0xD), arg3);
        func_0200489c();
        return;
    }
    func_020049dc();
    func_020049f4(arg0, arg2 + (arg1 << 0xD), arg3);
    func_02004a58();
}
