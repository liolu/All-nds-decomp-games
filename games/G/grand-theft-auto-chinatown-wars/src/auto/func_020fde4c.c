/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fe274();                         /* extern */
M2C_UNK func_020fe4f8();                         /* extern */
M2C_UNK func_020fe6f4();                         /* extern */

void func_020fde4c(void *arg0) {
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
            func_020fe274(M2C_FIELD(arg0, s32 *, 0x208) + var_r4);
            var_r6 += 1;
            var_r4 += 0x30;
        } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x50));
    }
    var_r6_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x54) > 0) {
        var_r4_2 = 0;
        do {
            func_020fe4f8(M2C_FIELD(arg0, s32 *, 0x20C) + var_r4_2);
            var_r6_2 += 1;
            var_r4_2 += 0x28;
        } while (var_r6_2 < (s32) M2C_FIELD(arg0, s32 *, 0x54));
    }
    var_r6_3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x58) > 0) {
        var_r4_3 = 0;
        do {
            func_020fe6f4(M2C_FIELD(arg0, s32 *, 0x210) + var_r4_3);
            var_r6_3 += 1;
            var_r4_3 += 0x18;
        } while (var_r6_3 < (s32) M2C_FIELD(arg0, s32 *, 0x58));
    }
}
