#include "m2c.h"

M2C_UNK func_0202b120();                    /* extern */
s32 func_ov002_021bdf5c();                        /* extern */
M2C_UNK func_ov002_021bebdc();              /* extern */

void func_ov002_021bdeac(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    func_0202b120(M2C_FIELD(arg0, s32 *, 0x18), func_ov002_021bdf5c(M2C_FIELD(arg0, u8 *, 0x24)));
    func_ov002_021bebdc(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x20));
}
