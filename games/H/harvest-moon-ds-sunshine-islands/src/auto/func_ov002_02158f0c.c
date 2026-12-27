#include "m2c.h"

M2C_UNK func_02070ed4();                     /* extern */
s32 func_02090f08();                             /* extern */
M2C_UNK func_020a0b08(); /* extern */
s32 func_020a609c();                     /* extern */
s32 func_020a8264();                                /* extern */
M2C_UNK func_020aa550();                      /* extern */
extern s32 data_020f57c0;

void func_ov002_02158f0c(void *arg0) {
    s32 var_r0;

    if (func_020a609c(arg0, func_020a8264()) != 0) {
        func_020a0b08(arg0, 0xC, 0, 0, -1, 0, -1);
        return;
    }
    if (func_02090f08(data_020f57c0 + 0xAA) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020a0b08(arg0, 0x3D, 0, 0, -1, 0, -1);
    }
    func_02070ed4(data_020f57c0, M2C_FIELD(arg0, s8 *, 0x43E));
    func_020aa550(arg0);
}
