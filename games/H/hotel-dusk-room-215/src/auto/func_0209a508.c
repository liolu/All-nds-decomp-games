#include "m2c.h"

s32 func_02081550();
s32 func_02082c90();
s32 func_020812f0();
s32 func_02009854();
s32 func_0200985c();
void func_0209ac94();
s32 func_0209a978();
s32 func_020097dc();
s32 func_02009554();
s32 func_0200956c();
s32 func_020d99cc();
void func_0209a9a4();
extern M2C_UNK data_020fd840;
extern M2C_UNK data_020fd85a;
extern M2C_UNK data_0210bc08;

s32 func_0209a508(void *arg0) {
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
    if ((func_02081550(&data_0210bc08, 0) != 0) && (func_02081550(&data_0210bc08, 1) != 0) &&
        ((func_02082c90(&data_0210bc08, 0) < -0xF) || (func_02082c90(&data_0210bc08, 1) < -0xF))) {
        func_020812f0(&data_0210bc08, 0, 0x37, 3, -0x3E800000, 1, 0);
        func_020812f0(&data_0210bc08, 1, 0x36, 3, -0x3E800000, 1, 0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x1C);
    temp_r6 = M2C_FIELD(arg0, s32 *, 0x18);
    if (func_02009854(&data_020fd85a) != 0) {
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
        if (func_0200985c(&data_020fd85a, sp2C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
        } else if (func_0200985c(&data_020fd85a, sp1C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        } else if (func_0200985c(&data_020fd85a, spC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
                var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
                func_0209ac94(arg0, 2, 8);
            }
        } else {
            temp_r0 = func_0209a978(arg0);
            if (temp_r0 >= 0) {
                temp_r3 = M2C_FIELD(arg0, s32 *, 0xC);
                if (temp_r0 < temp_r3) {
                    temp_r2 = M2C_FIELD(arg0, s32 *, 0x1C);
                    if (temp_r0 == temp_r2) {
                        temp_r2_2 = (M2C_FIELD(arg0, s32 *, 0x18) * temp_r3) + temp_r2;
                        if (temp_r2_2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
                            var_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r2_2 * 8)), s32 *, 4);
                            func_0209ac94(arg0, 1, 8);
                        }
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0;
                    }
                }
            }
        }
    } else if (func_020097dc(&data_020fd85a) != 0) {
        temp_r0_2 = func_0209a978(arg0);
        if (temp_r0_2 >= 0) {
            if (temp_r0_2 < (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
                M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
            }
        }
    } else if ((func_02009554(&data_020fd840, 3) != 0) || (func_0200956c(&data_020fd840, 3) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    } else if ((func_02009554(&data_020fd840, 2) != 0) || (func_0200956c(&data_020fd840, 2) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    } else if ((func_02009554(&data_020fd840, 0) != 0) || (func_0200956c(&data_020fd840, 0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
    } else if ((func_02009554(&data_020fd840, 1) != 0) || (func_0200956c(&data_020fd840, 1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    } else if (func_02009554(&data_020fd840, 4) != 0) {
        temp_r3_2 = (M2C_FIELD(arg0, s32 *, 0x18) * M2C_FIELD(arg0, s32 *, 0xC)) + M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r3_2 < (s32) M2C_FIELD(arg0, s32 *, 8)) {
            var_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0) + (temp_r3_2 * 8)), s32 *, 4);
            func_0209ac94(arg0, 1, 8);
        }
    } else if ((func_02009554(&data_020fd840, 5) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) != 0)) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x14);
        func_0209ac94(arg0, 2, 8);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) < 0) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) >= (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    temp_r1   = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r0_3 = func_020d99cc(M2C_FIELD(arg0, s32 *, 8) + (temp_r1 - 1), temp_r1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_r0_3 - 1);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) >= temp_r0_3) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if (temp_r6 != M2C_FIELD(arg0, s32 *, 0x18)) {
        func_0209ac94(arg0, 4, 8);
    }
    if (temp_r5 != M2C_FIELD(arg0, s32 *, 0x1C)) {
        func_0209ac94(arg0, 6, 8);
    }
    if ((temp_r5 == M2C_FIELD(arg0, s32 *, 0x1C)) && (temp_r6 == M2C_FIELD(arg0, s32 *, 0x18)) &&
        (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {

    } else {
        func_0209a9a4(arg0);
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    return var_r4;
}
