/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020040ec();       /* extern */
s32 func_02068250();                          /* extern */
M2C_UNK func_02068348();                      /* extern */
M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0207c708();                            /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0207a31c(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    M2C_UNK var_r3_4;
    M2C_UNK var_r3_5;
    M2C_UNK var_r3_6;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;

    if (M2C_FIELD(arg0, void **, 0x6CC) != NULL) {
        func_0207c708();
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6B4) < 5) {
        func_02068348(arg0 + 0x6D4);
        func_020040ec(func_02068250(arg0 + 0x6D4), 0, 0x6000);
    }
    if (M2C_FIELD(arg0, s32 *, 0x109F0) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x6B4);
        if (temp_r1 <= 1) {
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708) == 1) {
                var_r0 = 1;
            } else {
                var_r0 = 0;
            }
            if ((var_r0 != 0) || (M2C_FIELD(arg0, s32 *, 0x6C0) != 0)) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) {
                    var_r3 = 5;
                } else {
                    var_r3 = 4;
                }
                func_02069178(arg0, 1, 1, var_r3);
            } else {
                func_02069178(arg0, 1, 1, 0xB);
            }
        } else if (temp_r1 < 5) {
            if (M2C_FIELD(arg0, s32 *, 0x770) != 0) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) {
                    var_r3_2 = 5;
                } else {
                    var_r3_2 = 4;
                }
            } else if (((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) || (temp_r1 >= 4)) {
                var_r3_2 = 5;
            } else {
                var_r3_2 = 6;
            }
            func_02069178(arg0, 1, 0, var_r3_2);
        } else if (temp_r1 >= 6) {
            func_02069178(arg0, 0, 0, 7);
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            func_02068ae4(arg0);
            func_02068a90(arg0, 0);
            func_02069178(arg0, 1, 0, 7);
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            func_02068ae4(arg0);
            if (((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x6BC) >= 8)) {
                var_r3_3 = 0xE;
            } else {
                var_r3_3 = 0xD;
            }
            func_02069178(arg0, 1, 0, var_r3_3);
        }
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
        func_02068ae4(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x109EC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
                var_r3_4 = 3;
            } else {
                var_r3_4 = 2;
            }
            func_02069178(arg0, 1, 0, var_r3_4);
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            func_02068ae4(arg0);
            func_02069178(arg0, 1, 0, 7);
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            M2C_FIELD(arg0, s32 *, 0x284) = 1;
            func_02068ae4(arg0);
        }
    } else {
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708);
        if (temp_r0 == 4) {
            var_r1 = 1;
        } else {
            var_r1 = 0;
        }
        if (var_r1 != 0) {
            if (((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) || ((s32) M2C_FIELD(arg0, s32 *, 0x6BC) >= 2)) {
                var_r3_5 = 3;
            } else {
                var_r3_5 = 2;
            }
            func_02069178(arg0, 1, 1, var_r3_5);
        } else {
            if (temp_r0 == 1) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            if ((var_r0_2 != 0) || (M2C_FIELD(arg0, s32 *, 0x6C0) != 0)) {
                if ((s32) M2C_FIELD(arg0, s32 *, 0x6C0) > 0) {
                    var_r3_6 = 5;
                } else {
                    var_r3_6 = 4;
                }
                func_02069178(arg0, 1, 1, var_r3_6);
            } else {
                func_02069178(arg0, 1, 1, 0xB);
            }
        }
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
