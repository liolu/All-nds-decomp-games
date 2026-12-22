#include "m2c.h"

M2C_UNK func_0200dc40();                            /* extern */
M2C_UNK func_0200dcc4();                      /* extern */
M2C_UNK func_0200f468();     /* extern */
s32 func_020443f4();                  /* extern */
M2C_UNK func_0206f9bc();              /* extern */
M2C_UNK func_020701f4();                 /* extern */
extern M2C_UNK data_021c0648;

s32 func_0206fc38(void *arg0, void *arg1, s32 arg2) {
    s32 var_r4;

    func_0200dc40();
    var_r4 = 1;
    if ((M2C_FIELD(arg0, s32 *, 0x18) == 1) && (func_020443f4(&data_021c0648, M2C_FIELD(arg1, s32 *, 0x10)) == 1)) {
        var_r4 = 0;
    }
    if (var_r4 == 1) {
        func_0200f468(arg1, arg1 + 0x1C, 0x1C);
        func_0200f468(arg1, arg0 + 0x20, 0x1C);
        func_020701f4(arg0, arg2);
        func_0206f9bc(arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0x1C) = arg2;
        M2C_FIELD(arg0, s32 *, 0x18) = 1;
    }
    func_0200dcc4(arg0);
    return 1;
}
