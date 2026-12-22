#include "m2c.h"

s32 func_02044ab4();                        /* extern */
M2C_UNK func_02080550();                 /* extern */
M2C_UNK func_020807c0();    /* extern */
extern u8 data_020af0a0;
extern s32 data_020af0a4;

s32 func_0207db90(s32 arg0, void *arg1) {
    s32 var_r0;

    if (data_020af0a0 == func_02044ab4(M2C_FIELD(arg1, u16 *, 0x1A), M2C_FIELD(arg1, u16 *, 0x1C))) {
        return 1;
    }
    if (M2C_FIELD(arg1, u16 *, 0x10) != 0xFFFF) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020807c0(arg1, 0, 0);
    }
    func_02080550(data_020af0a4, arg1);
    return 0;
}
