#include "m2c.h"

s32 func_020642d4();                         /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216c3b8();                       /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
s32 func_ov002_0216ce44();   /* extern */
extern s32 data_ov002_0219f40c;

void func_ov002_0216cb04(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    temp_r0 = func_020642d4(arg1);
    if (temp_r0 == -1) {
        return;
    }
    temp_r7 = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r6 = func_ov002_0216c3b8(temp_r0);
    temp_r5 = func_ov002_0216ce18(arg0);
    M2C_FIELD(arg0, s32 *, 0x20) =
        func_ov002_0216ce44(temp_r7, temp_r6, data_ov002_0219f40c, temp_r5 + 8, func_ov002_0216ce2c(arg0) + 0xC);
}
