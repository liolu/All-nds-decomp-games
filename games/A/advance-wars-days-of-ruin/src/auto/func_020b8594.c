#include "m2c.h"

M2C_UNK func_020809c0();       /* extern */
M2C_UNK func_020b84a0();                    /* extern */
extern s32 data_0215d84c;
extern void *data_027e00c8;
extern void *data_027e01d8;

void func_020b8594(s32 arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    void *temp_r4;

    temp_r4       = data_027e01d8;
    data_027e01d8 = data_027e00c8;
    data_0215d84c = 0x124;
    func_020809c0(M2C_FIELD(data_027e00c8, s32 *, 0x24) + 0x140, 0x20, 0xC);
    if (arg0 & 1) {
        var_r5 = 0;
        var_r6 = arg0 >> 1;
        var_r7 = -1;
        do {
            func_020b84a0(var_r7, var_r6);
            var_r5 += 1;
            var_r6 += 1;
            var_r7 += 2;
        } while (var_r5 < 7);
        func_020809c0(M2C_FIELD(data_027e01d8, s32 *, 0x24) + 0x100, 0x19, 1);
        func_020809c0(M2C_FIELD(data_027e01d8, s32 *, 0x24) + 0x440, 0x19, 1);
    } else {
        var_r7_2 = 0;
        var_r6_2 = 0;
        var_r5_2 = arg0 >> 1;
        do {
            func_020b84a0(var_r6_2, var_r5_2);
            var_r7_2 += 1;
            var_r5_2 += 1;
            var_r6_2 += 2;
        } while (var_r7_2 < 6);
    }
    M2C_FIELD(data_027e01d8, u8 *, 0x46) = (u8) (M2C_FIELD(data_027e01d8, u8 *, 0x46) | 2);
    data_027e01d8                        = temp_r4;
}
