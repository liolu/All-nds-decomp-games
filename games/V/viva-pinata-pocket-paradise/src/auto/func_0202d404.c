/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202d810();                 /* extern */
M2C_UNK func_02051354();                      /* extern */
M2C_UNK func_0207c670();                         /* extern */
M2C_UNK func_02083040();                         /* extern */
M2C_UNK func_02083048();                         /* extern */

void func_0202d404(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    if (temp_r0 != 0) {
        var_r4 = 0;
        if (temp_r0 > 0) {
            do {
                func_0202d810(arg0, var_r4);
                var_r4 += 1;
            } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x4C));
        }
        func_02083048(M2C_FIELD(arg0, s32 *, 0x50));
    }
    if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
        var_r7 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x78) > 0) {
            var_r4_2 = 0;
            do {
                temp_r6 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x7C) + var_r4_2), s32 *, 4);
                if (temp_r6 != 0) {
                    func_0207c670(temp_r6);
                    func_02083040(temp_r6);
                }
                var_r7 += 1;
                var_r4_2 += 0xC;
            } while (var_r7 < (s32) M2C_FIELD(arg0, s32 *, 0x78));
        }
        func_02083040(M2C_FIELD(arg0, s32 *, 0x7C));
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_02051354(arg0);
}
