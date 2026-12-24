/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fe2dc();                    /* extern */
M2C_UNK func_020fe514();                    /* extern */
M2C_UNK func_020fe754();                    /* extern */

void func_020fddd4(void *arg0) {
    s32 var_r1;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;

    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        var_r4 = 0;
        do {
            func_020fe2dc(M2C_FIELD(arg0, s32 *, 0x208) + var_r4, M2C_FIELD(arg0, s32 *, 0x34));
            var_r6 += 1;
            var_r4 += 0x30;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
    }
    var_r6_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) > 0) {
        var_r4_2 = 0;
        do {
            func_020fe514(M2C_FIELD(arg0, s32 *, 0x20C) + var_r4_2, M2C_FIELD(arg0, s32 *, 0x34));
            var_r6_2 += 1;
            var_r4_2 += 0x28;
        } while (var_r6_2 < (s32) M2C_FIELD(arg0, s32 *, 0x54));
    }
    var_r6_3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
        var_r4_3 = 0;
        do {
            if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
                var_r1 = 0;
            } else {
                var_r1 = M2C_FIELD(arg0, s32 *, 0x34);
            }
            func_020fe754(M2C_FIELD(arg0, s32 *, 0x210) + var_r4_3, var_r1);
            var_r6_3 += 1;
            var_r4_3 += 0x18;
        } while (var_r6_3 < (s32) M2C_FIELD(arg0, s32 *, 0x58));
    }
}
