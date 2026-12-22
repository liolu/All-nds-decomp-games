#include "m2c.h"

M2C_UNK func_020048e4();                            /* extern */
M2C_UNK func_0200492c();               /* extern */
M2C_UNK func_02004998();                            /* extern */
M2C_UNK func_02004a98();                            /* extern */
M2C_UNK func_02004ab0();               /* extern */
M2C_UNK func_02004b14();                            /* extern */
M2C_UNK func_020e35cc();                         /* extern */
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_0207c6a8(void *arg0) {
    s32 var_r0;

    if (data_027e01d8 == data_027e00c8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        func_020048e4();
        func_0200492c(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
        func_02004998();
    } else {
        func_02004a98();
        func_02004ab0(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x40));
        func_02004b14();
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
        return;
    }
    func_020e35cc(M2C_FIELD(arg0, s32 *, 0x38));
}
