#include "m2c.h"

s32 func_02082d64();
s32 func_020844a4();
s32 func_02082b04();
s32 func_020098e8();
s32 func_020098f0();
void func_0209c7d8();
s32 func_0209c4bc();
s32 func_02009870();
s32 func_020095e8();
s32 func_02009600();
s32 _s32_div_f();
void func_0209c4e8();
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02100d3a;
extern M2C_UNK data_0210f110;

s32 func_0209c04c(void *arg0) {
    s32 sp2C[4];
    s32 sp1C[4];
    s32 spC[4];
    s32 var_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r0;
    s32 temp_r3;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r1;
    s32 temp_r0_3;

    var_r4 = -1;
    if ((func_02082d64(&data_0210f110, 0) != 0) && (func_02082d64(&data_0210f110, 1) != 0) &&
        ((func_020844a4(&data_0210f110, 0) < -0xF) || (func_020844a4(&data_0210f110, 1) < -0xF))) {
        func_02082b04(&data_0210f110, 0, 0x37, 3, -0x3E800000, 1, 0);
        func_02082b04(&data_0210f110, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    if (func_020098e8(&data_02100d3a) != 0) {
        (*(s32 *) sp2C)            = 0;
        M2C_FIELD(sp2C, s32 *, 4)  = 0;
        M2C_FIELD(sp2C, s32 *, 12) = 0x18;
        M2C_FIELD(sp2C, s32 *, 8)  = 0x14;
        (*(s32 *) sp1C)            = 0;
        M2C_FIELD(sp1C, s32 *, 4)  = 0xA8;
        M2C_FIELD(sp1C, s32 *, 12) = 0xC0;
        M2C_FIELD(sp1C, s32 *, 8)  = 0x14;
        (*(s32 *) spC)             = 0xEB;
        M2C_FIELD(spC, s32 *, 4)   = 0;
        M2C_FIELD(spC, s32 *, 12)  = 0x14;
        M2C_FIELD(spC, s32 *, 8)   = 0xFF;
        if (func_020098f0(&data_02100d3a, sp2C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
        } else if (func_020098f0(&data_02100d3a, sp1C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        } else if (func_020098f0(&data_02100d3a, spC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
                func_0209c7d8(arg0, 2, 8);
            }
        } else {
            temp_r0 = func_0209c4bc(arg0);
            if (temp_r0 >= 0) {
                temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
                if (temp_r0 < temp_r3) {
                    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
                    if (temp_r0 == temp_r2) {
                        temp_r2_2 = (M2C_FIELD(arg0, s32 *, 0x18) * temp_r3) + temp_r2;
                        if (temp_r2_2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
                            var_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r2_2 * 8)), s32 *, 4);
                            func_0209c7d8(arg0, 1, 8);
                        }
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
                    }
                }
            }
        }
    } else if (func_02009870(&data_02100d3a) != 0) {
        temp_r0_2 = func_0209c4bc(arg0);
        if (temp_r0_2 >= 0) {
            if (temp_r0_2 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
            }
        }
    } else if ((func_020095e8(&data_02100d20, 3) != 0) || (func_02009600(&data_02100d20, 3) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    } else if ((func_020095e8(&data_02100d20, 2) != 0) || (func_02009600(&data_02100d20, 2) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    } else if ((func_020095e8(&data_02100d20, 0) != 0) || (func_02009600(&data_02100d20, 0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
    } else if ((func_020095e8(&data_02100d20, 1) != 0) || (func_02009600(&data_02100d20, 1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    } else if (func_020095e8(&data_02100d20, 4) != 0) {
        temp_r3_2 = (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0xC)) + M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r3_2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
            var_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r3_2 * 8)), s32 *, 4);
            func_0209c7d8(arg0, 1, 8);
        }
    } else if ((func_020095e8(&data_02100d20, 5) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) != 0)) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
        func_0209c7d8(arg0, 2, 8);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    temp_r1   = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0_3 = _s32_div_f(M2C_FIELD(arg0, s32 *, 8) + (temp_r1 - 1), temp_r1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r0_3 - 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= temp_r0_3) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x18)) {
        func_0209c7d8(arg0, 4, 8);
    }
    if (temp_r5 != M2C_FIELD(arg0, s32 *, 0x1C)) {
        func_0209c7d8(arg0, 6, 8);
    }
    if ((temp_r5 == M2C_FIELD(arg0, s32 *, 0x1C)) && (temp_r6 == M2C_FIELD(arg0, s32 *, 0x18)) &&
        (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {

    } else {
        func_0209c4e8(arg0);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    return var_r4;
}
