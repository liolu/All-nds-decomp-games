#include "m2c.h"

M2C_UNK func_020804ec(); /* extern */
s32 func_ov002_021bdf5c();                        /* extern */
s32 func_ov002_021bea74();                  /* extern */
s32 func_ov002_021bece0();                       /* extern */

void func_ov002_021bdedc(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = func_ov002_021bece0(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r4 = func_ov002_021bea74(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x20));
    func_020804ec(temp_r5, temp_r4, 0x28, func_ov002_021bdf5c(M2C_FIELD(arg0, u8 *, 0x24)) - 8, 0x17, arg1, 1);
}
