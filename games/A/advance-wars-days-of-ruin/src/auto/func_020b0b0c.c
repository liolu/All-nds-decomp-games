/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_01ff9ce8();                     /* extern */
M2C_UNK func_0207a66c();                    /* extern */
M2C_UNK func_0207c3dc(); /* extern */
extern M2C_UNK data_020f3d60;
extern void **data_027e0058;
extern void *data_027e01d8;

void func_020b0b0c(void *arg0) {
    s16 temp_r6;
    s16 temp_r7;
    s32 var_r10;
    s32 var_r8;
    s32 var_r9;
    void *temp_r0;

    temp_r0 = *data_027e0058;
    temp_r6 = M2C_FIELD(temp_r0, s16 *, 0x514A);
    temp_r7 = M2C_FIELD(temp_r0, s16 *, 0x5148);
    if ((s32) (M2C_FIELD(temp_r0, u16 *, 0x5146) - (temp_r6 >> 4)) > 0xC) {
        var_r10 = 0xD;
    } else {
        var_r10 = 0xC;
    }
    func_01ff9ce8(1);
    var_r9 = 0;
    if (var_r10 > 0) {
        do {
            var_r8 = 0;
        loop_6:
            func_0207a66c((s16) (var_r8 + (temp_r7 >> 4)), (s16) (var_r9 + (temp_r6 >> 4)));
            var_r8 += 1;
            if (var_r8 < 0x10) {
                goto loop_6;
            }
            var_r9 += 1;
        } while (var_r9 < var_r10);
    }
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    func_0207c3dc(&data_020f3d60, M2C_FIELD(data_027e01d8, s32 *, 0x24) + 0x4900, 0x80, 0);
    M2C_FIELD(arg0, s16 *, 0x6E) = 2;
}
