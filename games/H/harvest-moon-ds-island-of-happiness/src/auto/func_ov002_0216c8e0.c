#include "m2c.h"

s32 func_02047b4c();                    /* extern */
s32 func_02064808();                         /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216c470();              /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
s32 func_ov002_0216ce44();   /* extern */
extern s32 data_02115210;

void func_ov002_0216c8e0(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    if (func_02064808(arg1) == 0) {
        return;
    }
    temp_r4                      = func_02047b4c(data_02115210, 0);
    temp_r7                      = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r6                      = func_ov002_0216c470(temp_r4 + 1, 0);
    temp_r5                      = func_ov002_0216c470(temp_r4 + 1, 1);
    temp_r4_2                    = func_ov002_0216ce18(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_ov002_0216ce44(temp_r7, temp_r6, temp_r5, temp_r4_2 + 8, func_ov002_0216ce2c(arg0));
}
