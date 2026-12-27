#include "m2c.h"

s32 func_02047b4c();                        /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
s32 func_ov002_0216ce44(); /* extern */
extern s32 data_02115210;
extern s32 data_ov002_0219f40c;
extern M2C_UNK data_ov002_0219f500;

void func_ov002_0216c97c(void *arg0, void *arg1) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    temp_r5 = data_02115210;
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    if (func_02047b4c(temp_r5, 2) == 0) {
        return;
    }
    if (M2C_FIELD(arg1, s8 *, 4) != func_02047b4c(temp_r5, 0x207)) {
        return;
    }
    if (M2C_FIELD(arg1, s8 *, 5) != func_02047b4c(temp_r5, 0x208)) {
        return;
    }
    temp_r6   = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r5_2 = func_ov002_0216ce18(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) =
        func_ov002_0216ce44(temp_r6, &data_ov002_0219f500, data_ov002_0219f40c, temp_r5_2 + 8, func_ov002_0216ce2c(arg0) + 3);
}
