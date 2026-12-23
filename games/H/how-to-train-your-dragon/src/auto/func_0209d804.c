/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021030();                 /* extern */
s32 func_02021ed8();                             /* extern */
M2C_UNK func_02021edc();                    /* extern */

void func_0209d804(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r2_3;
    void *temp_r2_4;

    var_r5  = 1;
    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7E8), s32 *, 0x1858) * 8;
    temp_r0 = M2C_FIELD(arg0, void **, 0x83C);
    temp_r3 = M2C_FIELD(temp_r0, s32 *, 0xA8);
    if ((temp_r2 != temp_r3) && ((temp_r2 != 0x50) || (temp_r3 < 0x50))) {
        var_r2 = temp_r2 - temp_r3;
        if (var_r2 > 0) {
            if (var_r2 > 2) {
                var_r2 = 2;
            }
            var_r1 = temp_r3 + var_r2;
        } else {
            if (var_r2 <= -2) {
                var_r2 = -2;
            }
            var_r1 = temp_r3 + var_r2;
        }
        func_02021030(temp_r0, var_r1);
        var_r5 = 0;
    }
    temp_r2_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x7EC), s32 *, 0x1858) * 8;
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x840);
    temp_r3_2 = M2C_FIELD(temp_r0_2, s32 *, 0xA8);
    if ((temp_r2_2 != temp_r3_2) && ((temp_r2_2 != 0x50) || (temp_r3_2 < 0x50))) {
        var_r2_2 = temp_r2_2 - temp_r3_2;
        if (var_r2_2 > 0) {
            if (var_r2_2 > 2) {
                var_r2_2 = 2;
            }
            var_r1_2 = temp_r3_2 + var_r2_2;
        } else {
            if (var_r2_2 <= -2) {
                var_r2_2 = -2;
            }
            var_r1_2 = temp_r3_2 + var_r2_2;
        }
        func_02021030(temp_r0_2, var_r1_2);
        var_r5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x838) = (s32) (M2C_FIELD(arg0, s32 *, 0x838) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x838) > 0x14) {
        M2C_FIELD(arg0, s32 *, 0x838) = 0;
    }
    temp_r0_3 = M2C_FIELD(arg0, void **, 0x83C);
    if ((s32) M2C_FIELD(temp_r0_3, s32 *, 0xA8) >= 0x50) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x838);
        if (temp_r1 == 0) {
            func_02021030(temp_r0_3, 0x50);
        } else if (temp_r1 == 0xA) {
            func_02021030(temp_r0_3, 0x51);
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, void **, 0x840);
    if ((s32) M2C_FIELD(temp_r0_4, s32 *, 0xA8) >= 0x50) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x838);
        if (temp_r1_2 == 0) {
            func_02021030(temp_r0_4, 0x50);
        } else if (temp_r1_2 == 0xA) {
            func_02021030(temp_r0_4, 0x51);
        }
    }
    if ((var_r5 != 0) && (M2C_FIELD(arg0, s32 *, 0x830) == 0)) {
        temp_r2_3 = M2C_FIELD(arg0, void **, 0x7E8);
        temp_r1_3 = M2C_FIELD(temp_r2_3, s32 *, 0x1858);
        if ((temp_r1_3 < 0xA) && ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x7EC), s32 *, 0x1858) < 0xA)) {
            M2C_FIELD(temp_r2_3, s32 *, 0x1858) = (s32) (temp_r1_3 + 1);
            temp_r2_4                           = M2C_FIELD(arg0, void **, 0x7EC);
            M2C_FIELD(temp_r2_4, s32 *, 0x1858) = (s32) (M2C_FIELD(temp_r2_4, s32 *, 0x1858) + 1);
            temp_r5                             = M2C_FIELD(arg0, s32 *, 0x854);
            func_02021edc(temp_r5, func_02021ed8(temp_r5) - 1);
            temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x858);
            func_02021edc(temp_r5_2, func_02021ed8(temp_r5_2) - 1);
            temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x85C);
            func_02021edc(temp_r5_3, func_02021ed8(temp_r5_3) - 1);
            temp_r4 = M2C_FIELD(arg0, s32 *, 0x860);
            func_02021edc(temp_r4, func_02021ed8(temp_r4) - 1);
        }
    }
}
