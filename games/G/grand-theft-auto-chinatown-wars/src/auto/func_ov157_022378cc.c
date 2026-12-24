/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_ov157_0223795c();           /* extern */
M2C_UNK func_ov157_02237d78();           /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov157_022384e4;

void func_ov157_022378cc(void *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    u32 temp_r1;
    u32 var_r5;

    var_r5 = 0;
    do {
        func_ov157_0223795c(arg0, var_r5);
        var_r5 += 1;
    } while (var_r5 < 4U);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x100);
    if (temp_r1 < 4U) {
        func_ov157_02237d78(arg0,
                            *(s32 *) ((s8 *) &data_ov157_022384e4 + (M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0xD8) * 4)));
    } else {
        func_ov157_02237d78(arg0, 0);
    }
    temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x2E4);
    if (temp_r1_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x2E4) = (s32) (temp_r1_2 - 1);
        if (M2C_FIELD(arg0, s32 *, 0x2E4) == 0) {
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xF8);
            if (temp_r1_3 != 0) {
                func_02007ac4(&data_027e0118, temp_r1_3, 1);
                M2C_FIELD(arg0, s32 *, 0xF8) = 0;
            }
            temp_r1_4 = M2C_FIELD(arg0, s32 *, 0x2F8);
            if (temp_r1_4 != 0) {
                func_02007ac4(&data_027e0118, temp_r1_4, 0);
                M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
            }
        }
    }
}
