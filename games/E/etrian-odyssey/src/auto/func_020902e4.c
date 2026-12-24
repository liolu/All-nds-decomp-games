#include "m2c.h"

M2C_UNK func_020151b8(s32, M2C_UNK);                /* extern */
s32 func_0201525c(M2C_UNK);                         /* extern */
M2C_UNK func_02015274(M2C_UNK);                     /* extern */
s32 func_020152ac();                                /* extern */
s32 func_02040eac(void *, s32);                     /* extern */
s32 func_02091c70(s32, u16);                        /* extern */

void func_020902e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x168) == 0) {
        if (func_02040eac(arg0 + 0xC, M2C_FIELD(arg0, s32 *, 0x14C)) == -1) {
            return;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x140);
        if ((temp_r0 != 1) && (temp_r0 != 3)) {
            goto block_8;
        }
        if (func_02091c70(M2C_FIELD(arg0, s32 *, 0x164),
                          M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x134) * 2)), u16 *, 0x58)) == 1) {
            var_r0 = 1;
        } else {
        block_8:
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 4) = 3;
        } else {
            M2C_FIELD(arg0, s32 *, 0x2FC) = func_020152ac();
            func_020151b8(0x1B, 4);
            M2C_FIELD(arg0, s32 *, 0x168) = 1;
        }
        M2C_FIELD(arg0, s32 *, 8) = 0;
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 8) < 0x6A) {
        return;
    }
    if (func_0201525c(0x1B) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 3;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    temp_r0_2                 = M2C_FIELD(arg0, s32 *, 0x2FC);
    if (temp_r0_2 == -1) {
        func_02015274(8);
        return;
    }
    func_020151b8(temp_r0_2, 0x1E);
}
