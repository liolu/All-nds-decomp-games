#include "m2c.h"

s32 func_02046a18();                        /* extern */
s32 func_02047b4c();                    /* extern */
s32 func_020648c8();                         /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216c470();              /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
s32 func_ov002_0216ce44();   /* extern */
extern s32 data_02115210;

void func_ov002_0216cb88(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r8;

    temp_r0 = func_020648c8(arg1);
    temp_r6 = data_02115210;
    if (temp_r0 == 0xFF) {
        return;
    }
    if (func_02046a18(temp_r6, temp_r0) == 0) {
        return;
    }
    if ((temp_r0 == 1) && (func_02047b4c(temp_r6, 0) == 0)) {
        return;
    }
    if ((temp_r0 == 2) && (func_02047b4c(temp_r6, 0) != 0)) {
        return;
    }
    temp_r8   = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r7   = func_ov002_0216c470(temp_r0, 0);
    temp_r6_2 = func_ov002_0216c470(temp_r0, 1);
    temp_r5   = func_ov002_0216ce18(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) =
        func_ov002_0216ce44(temp_r8, temp_r7, temp_r6_2, temp_r5 + 8, func_ov002_0216ce2c(arg0) + 0xC);
}
