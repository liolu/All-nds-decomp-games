/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0204c350(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;

    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0 + 0x28, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x280) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x284) = 0;
    func_02068ae4(arg0 + 0x28);
    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x6D8), s32 *, 0x708);
    if (temp_r0 == 4) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
            var_r3_2 = 3;
        } else {
            var_r3_2 = 2;
        }
        func_02069178(arg0 + 0x28, 1, 1, var_r3_2);
    } else {
        if (temp_r0 == 1) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            func_02069178(arg0 + 0x28, 1, 1, 4);
        } else {
            if (M2C_FIELD(arg0, s32 *, 0x14) == 1) {
                var_r3_3 = 5;
            } else {
                var_r3_3 = 0xB;
            }
            func_02069178(arg0 + 0x28, 1, 1, var_r3_3);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x290) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x278), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x280) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x284) = 0xC0000;
    func_02068ae4(arg0 + 0x28);
    func_02069178(arg0 + 0x28, 1, 0, M2C_FIELD(arg0, s32 *, 0x1C) + 0x2D);
    M2C_FIELD(arg0, s32 *, 0x2AC) = 1;
    M2C_FIELD(arg0, s32 *, 0x290) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x278), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x280) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x284) = 0x60000;
    func_02068ae4(arg0 + 0x28);
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02069178(arg0 + 0x28, 1, 0, 0x29);
        M2C_FIELD(arg0, s32 *, 0x290) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x278), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x280) = 0x100000;
        M2C_FIELD(arg0, s32 *, 0x284) = 0xC0000;
        func_02068ae4(arg0 + 0x28);
        func_02069178(arg0 + 0x28, 1, 0, 0x2A);
        M2C_FIELD(arg0, s32 *, 0x290) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x278), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x280) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x284) = 0x60000;
        func_02068ae4(arg0 + 0x28);
    }
    func_02068a90(arg0 + 0x28, 1);
}
