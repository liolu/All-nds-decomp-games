#include "m2c.h"

s32 func_02047b4c();                    /* extern */
s32 func_0206485c();                         /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216c470();          /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
s32 func_ov002_0216ce44();   /* extern */
extern s32 data_02115210;

void func_ov002_0216ca50(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r5;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    if (func_0206485c(arg1) == 0) {
        return;
    }
    if (func_02047b4c(data_02115210, 3) == 0) {
        var_r5 = 0xD;
    } else {
        var_r5 = 0xE;
    }
    temp_r8                      = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r7                      = func_ov002_0216c470(var_r5, 0);
    temp_r6                      = func_ov002_0216c470(var_r5, 1);
    temp_r5                      = func_ov002_0216ce18(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_0216ce44(temp_r8, temp_r7, temp_r6, temp_r5 + 8, func_ov002_0216ce2c(arg0));
}
