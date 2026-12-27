#include "m2c.h"

M2C_UNK func_0203edf0();                         /* extern */
M2C_UNK func_020584ac();                            /* extern */
s32 func_02058594();                         /* extern */
s32 func_020aea00();                                /* extern */
M2C_UNK func_020aeafc();                      /* extern */
s32 func_020aec08();                                /* extern */
M2C_UNK func_020aec1c();                      /* extern */
M2C_UNK func_020bcd8c();                            /* extern */
M2C_UNK func_ov002_0216f948();                /* extern */
M2C_UNK func_ov003_0216bea8();                /* extern */
extern s32 data_020da030;
extern s32 data_02107cac;

s32 func_020ae860(void *arg0) {
    if (func_020aec08() != 0) {
        data_020da030 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0x28);
        return 0;
    }
    func_020aeafc(arg0);
    func_ov002_0216f948(arg0 + 0x18);
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        func_ov003_0216bea8(M2C_FIELD(arg0, void **, 0x14));
    }
    if (func_020aea00() == 1) {
        func_020bcd8c();
    }
    func_0203edf0(data_02107cac);
    func_020584ac();
    if ((M2C_FIELD(arg0, u8 *, 0xA8) != 0) &&
        (((func_02058594(0) == 0) && (func_020aea00() != 1)) || (func_02058594(1) == 0))) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 1;
    }
    func_020aec1c(arg0);
    return 1;
}
