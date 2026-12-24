/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0203c44c(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    M2C_UNK var_r3_4;
    M2C_UNK var_r3_5;
    M2C_UNK var_r3_6;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 5;
    } else {
        var_r3 = 4;
    }
    func_02069178(arg0, 1, 0, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x66D4) == 0) {
        func_02069178(arg0, 1, 0, 0xE);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r3_2 = 7;
        } else {
            var_r3_2 = 6;
        }
        func_02069178(arg0, 1, 0, var_r3_2);
    }
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
        var_r3_3 = 9;
    } else {
        var_r3_3 = 8;
    }
    func_02069178(arg0, 1, 0, var_r3_3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 3) {
        var_r3_4 = 0xB;
    } else {
        var_r3_4 = 0xA;
    }
    func_02069178(arg0, 1, 0, var_r3_4);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 4) {
        var_r3_5 = 0xD;
    } else {
        var_r3_5 = 0xC;
    }
    func_02069178(arg0, 1, 0, var_r3_5);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 5) {
        var_r3_6 = 3;
    } else {
        var_r3_6 = 2;
    }
    func_02069178(arg0, 1, 0, var_r3_6);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02068a90(arg0, 1);
}
