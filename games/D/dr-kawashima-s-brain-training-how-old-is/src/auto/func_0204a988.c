/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0204a988(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    M2C_UNK var_r3_4;
    M2C_UNK var_r3_5;
    M2C_UNK var_r3_6;
    M2C_UNK var_r3_7;
    M2C_UNK var_r3_8;

    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 1) {
        var_r3_2 = 7;
    } else {
        var_r3_2 = 6;
    }
    func_02069178(arg0, 1, 0, var_r3_2);
    M2C_FIELD(arg0, s32 *, 0x258) = 0xDC000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 5) {
        var_r3_3 = 1;
    } else {
        var_r3_3 = 0;
    }
    func_02069178(arg0, 1, 0, var_r3_3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0xA5000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 2) {
        var_r3_4 = 9;
    } else {
        var_r3_4 = 8;
    }
    func_02069178(arg0, 1, 0, var_r3_4);
    M2C_FIELD(arg0, s32 *, 0x258) = 0xA5000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 6) {
        var_r3_5 = 3;
    } else {
        var_r3_5 = 2;
    }
    func_02069178(arg0, 1, 0, var_r3_5);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x6E000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6CC) == 3) {
        var_r3_6 = 0xB;
    } else {
        var_r3_6 = 0xA;
    }
    func_02069178(arg0, 1, 0, var_r3_6);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x6E000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6D0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x6CC) == 7) {
            var_r3_7 = 5;
        } else {
            var_r3_7 = 4;
        }
        func_02069178(arg0, 1, 0, var_r3_7);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x37000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        func_02068ae4(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x6CC) == 4) {
            var_r3_8 = 0xD;
        } else {
            var_r3_8 = 0xC;
        }
        func_02069178(arg0, 1, 0, var_r3_8);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x37000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        func_02068ae4(arg0);
        return;
    }
    func_02069178(arg0, 1, 0, 0xE);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x37000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
}
