#include "m2c.h"

s32 func_02093a3c(s32, s32);                        /* extern */
s32 func_02093e3c(s32, s32);                        /* extern */
void *func_02095120();                              /* extern */
s32 func_020952f4(s32, s32);                        /* extern */
s32 func_020a7ffc();                                /* extern */
M2C_UNK func_020a8040(void *, s32);                 /* extern */
s32 func_020a8054(void *);                          /* extern */
s32 func_020aa004(M2C_UNK);                         /* extern */

s32 func_020a8108(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r0_3;

    if (M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32), 0x24) == NULL) {
        return;
    }
    temp_r0 = func_020a7ffc();
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2                    = func_020aa004(arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = func_02093a3c(temp_r0_2, func_02093e3c(temp_r0_2, temp_r0));
    temp_r0_3                    = func_02095120();
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_r0_3, s32 *, 8);
    if (func_020a8054(arg0) >= (s32) M2C_FIELD(arg0, s32 *, 0x20)) {
        func_020a8040(arg0, M2C_FIELD(temp_r0_3, s32 *, 8) - 1);
    }
    M2C_FIELD(arg0, M2C_UNK(**)(s32, s32, s32),
              0x24)(func_020952f4(M2C_FIELD(arg0, s32 *, 0x28), func_020a8054(arg0)) + (M2C_FIELD(arg0, s32 *, 0x10) << 5),
                    M2C_FIELD(arg0, s32 *, 0x14) << 5, M2C_FIELD(arg0, s32 *, 0x18) << 5);
    return M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x3E);
}
