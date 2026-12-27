#include "m2c.h"

M2C_UNK func_0203caa8();                /* extern */
s32 func_0203cc68(); /* extern */
M2C_UNK func_0203e4f0();               /* extern */
s32 func_02058078();                        /* extern */
s32 func_ov002_0216c224();               /* extern */
s32 func_ov002_0216c284();                       /* extern */
s32 func_ov002_0216ce18();                    /* extern */
s32 func_ov002_0216ce2c();                    /* extern */
extern M2C_UNK data_ov002_0219f40c;

void func_ov002_0216cc78(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r7;

    if (arg1 != M2C_FIELD(arg0, s8 *, 0xE)) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        return;
    }
    temp_r0   = func_ov002_0216c284(M2C_FIELD(arg0, s32 *, 0x14));
    temp_r4   = func_02058078(temp_r0, M2C_FIELD(&data_ov002_0219f40c, s32 *, 4));
    temp_r7   = func_02058078(temp_r0, M2C_FIELD(&data_ov002_0219f40c, s32 *, 8));
    temp_r6   = func_ov002_0216ce18(arg0);
    temp_r0_2 = func_0203cc68(temp_r4, temp_r7, (s16) (temp_r6 + 0x10), (s16) (func_ov002_0216ce2c(arg0) + 8),
                              M2C_FIELD(&data_ov002_0219f40c, s32 *, 4), M2C_FIELD(&data_ov002_0219f40c, s32 *, 8), 0, 0);
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_2;
    func_0203caa8(temp_r0_2, 2);
    M2C_FIELD(arg0, s32 *, 0x24) = func_ov002_0216c224(M2C_FIELD(arg0, s32 *, 0x14), arg0);
    temp_r4_2                    = func_ov002_0216ce18(arg0);
    func_0203e4f0(M2C_FIELD(arg0, s32 *, 0x24), temp_r4_2 + 0x10, func_ov002_0216ce2c(arg0) + 8);
}
