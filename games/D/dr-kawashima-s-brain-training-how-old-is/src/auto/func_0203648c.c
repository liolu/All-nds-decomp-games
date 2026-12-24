/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0203648c(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    s32 temp_r1;
    s32 var_r0;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x6B4);
    if ((temp_r1 == 0) || (temp_r1 == 0x64)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D8), s32 *, 0x708) == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if ((var_r0 != 0) || (M2C_FIELD(arg0, s32 *, 0x6C0) != 0)) {
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
                var_r3 = 5;
            } else {
                var_r3 = 4;
            }
            func_02069178(arg0, 1, 1, var_r3);
        } else {
            func_02069178(arg0, 1, 1, 0xB);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x6D0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
            var_r3_2 = 3;
        } else {
            var_r3_2 = 2;
        }
        func_02069178(arg0, 1, 1, var_r3_2);
    } else {
        func_02069178(arg0, 1, 1, 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r3_3 = 0x11;
        } else {
            var_r3_3 = 0x10;
        }
        func_02069178(arg0, 1, 0, var_r3_3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
        func_02069178(arg0, 1, 0, 0xF);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
