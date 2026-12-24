#include "m2c.h"

M2C_UNK func_01ff9624(void *);                      /* extern */
M2C_UNK func_01ff97bc(void *);                      /* extern */
s32 func_02089ff0(s32);                             /* extern */
M2C_UNK func_0208a024();                            /* extern */
s32 func_0208a468(s32, s32);                        /* extern */
M2C_UNK func_0208af10(void *, s32);                 /* extern */
extern s32 data_020c7ca4;

s32 func_0208ac04(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    if (M2C_FIELD(arg0, u16 *, 0x3C) & 1) {
        temp_r0                      = func_0208a468(data_020c7ca4, M2C_FIELD(arg0, s32 *, 0x18));
        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
        if (temp_r0 != 0) {
            func_0208a024();
            func_0208af10(arg0 + 0x20, func_02089ff0(M2C_FIELD(arg0, s32 *, 0x1C)));
            if (M2C_FIELD(arg0, u16 *, 0x3C) & 2) {
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x34);
                var_r1    = 0;
                if ((temp_r0_2 & 2) && !(temp_r0_2 & 4)) {
                    var_r1 = 1;
                }
                if (var_r1 == 0) {
                    func_01ff9624(arg0 + 0x20);
                }
                func_01ff97bc(arg0 + 0x20);
            }
        } else {
            M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) & ~2);
        }
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) & ~1);
    }
    return M2C_FIELD(arg0, s32 *, 0x1C);
}
