/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */
extern s32 data_020dda00;
extern s32 data_020dda44;

void func_020330b0(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    M2C_UNK var_r3_4;
    M2C_UNK var_r3_5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    u16 temp_r0;

    if (data_020dda00 != 2) {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
            var_r3 = 1;
        } else {
            var_r3 = 0;
        }
        func_02069178(arg0, 1, 1, var_r3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0;
        func_02068ae4(arg0);
    }
    if ((data_020dda00 == 0) && (data_020dda44 != 0x4C)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6E0), s32 *, 0x708) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 != 0) || (M2C_FIELD(arg0, s32 *, 0x6C0) != 0)) {
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0x64) {
                var_r3_2 = 5;
            } else {
                var_r3_2 = 4;
            }
        } else {
            var_r3_2 = 0xB;
        }
        func_02069178(arg0, 1, 1, var_r3_2);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
        func_02068ae4(arg0);
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x6E4);
    if (temp_r0 == 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0x6B4) >= 1) {
            if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
                var_r3_3 = 1;
            } else {
                var_r3_3 = 0;
            }
            func_02069178(arg0, 1, 0, var_r3_3);
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
                var_r0_2 = 1;
            } else {
                var_r0_2 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x268) = var_r0_2;
            if (var_r0_2 != 0) {
                func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
            }
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            func_02068ae4(arg0);
            if (M2C_FIELD(arg0, s32 *, 0x6D8) != 0) {
                var_r3_4 = 4;
            } else {
                var_r3_4 = 3;
            }
            func_02069178(arg0, 1, 0, var_r3_4);
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
                var_r0_3 = 1;
            } else {
                var_r0_3 = 0;
            }
            M2C_FIELD(arg0, s32 *, 0x268) = var_r0_3;
            if (var_r0_3 != 0) {
                func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
            }
            M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
            M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
            func_02068ae4(arg0);
        }
    } else if (temp_r0 == 1) {
        func_02069178(arg0, 1, 0, 6);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        M2C_FIELD(arg0, s32 *, 0x270) = 1;
        M2C_FIELD(arg0, u16 *, 0x288) = (u16) M2C_FIELD(arg0, u16 *, 0x6E6);
        func_02068ae4(arg0);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r3_5 = 8;
        } else {
            var_r3_5 = 7;
        }
        func_02069178(arg0, 1, 0, var_r3_5);
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r0_4 = 1;
        } else {
            var_r0_4 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x268) = var_r0_4;
        if (var_r0_4 != 0) {
            func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        }
        M2C_FIELD(arg0, s32 *, 0x258) = 0x40000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
