/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fe754(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r3;
    s32 var_r4;
    void *temp_r2;
    void *var_r5;

    if (M2C_FIELD(arg0, s32 *, 0) > 0) {
        var_r3 = -1;
        var_r4 = 0;
        if (M2C_FIELD(arg0, s32 *, 0) > 0) {
            var_r5 = M2C_FIELD(arg0, void **, 0x14);
            do {
                if (arg1 >= (s32) M2C_FIELD(var_r5, s32 *, 8)) {
                    var_r3 = var_r4;
                }
                var_r4 += 1;
                var_r5 += 0xC;
            } while (var_r4 < M2C_FIELD(arg0, s32 *, 0));
        }
        if (var_r3 == -1) {
            if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
                M2C_FIELD(arg0, u8 *, 0xD) = 0U;
                M2C_FIELD(arg0, u8 *, 4)   = (u8) (4 | M2C_FIELD(arg0, u8 *, 4));
            }
        } else {
            temp_r1 = 0xC * var_r3;
            temp_r2 = M2C_FIELD(arg0, void **, 0x14) + temp_r1;
            if ((M2C_FIELD(arg0, u8 *, 0xC) != M2C_FIELD(temp_r2, u8 *, 4)) ||
                (M2C_FIELD(arg0, u8 *, 0xD) != M2C_FIELD(temp_r2, u8 *, 5))) {
                if (M2C_FIELD(arg0, u8 *, 0xC) != M2C_FIELD(temp_r2, u8 *, 4)) {
                    M2C_FIELD(arg0, u8 *, 4) = (u8) (1 | M2C_FIELD(arg0, u8 *, 4));
                }
                M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 4);
                M2C_FIELD(arg0, u8 *, 0xD) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 5);
                M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 6);
                M2C_FIELD(arg0, u8 *, 4)   = (u8) (4 | M2C_FIELD(arg0, u8 *, 4));
                if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
                    M2C_FIELD(arg0, u8 *, 4) = (u8) (0x21 | M2C_FIELD(arg0, u8 *, 4));
                }
            }
            if (M2C_FIELD(arg0, s32 *, 8) != *(s32 *) ((s8 *) M2C_FIELD(arg0, void **, 0x14) + temp_r1)) {
                M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 4);
                M2C_FIELD(arg0, u8 *, 0xD) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 5);
                M2C_FIELD(arg0, s32 *, 8)  = (s32) * (s32 *) ((s8 *) M2C_FIELD(arg0, void **, 0x14) + temp_r1);
                M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD((M2C_FIELD(arg0, void **, 0x14) + temp_r1), u8 *, 6);
                M2C_FIELD(arg0, u8 *, 4)   = (u8) (1 | M2C_FIELD(arg0, u8 *, 4));
                if (M2C_FIELD(arg0, u8 *, 0xD) != 0) {
                    M2C_FIELD(arg0, u8 *, 4) = (u8) (0x20 | M2C_FIELD(arg0, u8 *, 4));
                }
            }
        }
    }
}
