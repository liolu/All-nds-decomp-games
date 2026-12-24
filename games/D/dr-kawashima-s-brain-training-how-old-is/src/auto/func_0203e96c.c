/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0203e96c(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    M2C_UNK var_r3_4;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) != 1) {
        func_02069178(arg0, 1, 0, 0);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6D0) == 0) {
            var_r3_2 = 2;
        } else {
            var_r3_2 = 1;
        }
        func_02069178(arg0, 1, 0, var_r3_2);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    }
    M2C_FIELD(arg0, s32 *, 0x258) = 0xB4000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) != 2) {
        func_02069178(arg0, 1, 0, 3);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6D0) == 0) {
            var_r3_3 = 5;
        } else {
            var_r3_3 = 4;
        }
        func_02069178(arg0, 1, 0, var_r3_3);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    }
    M2C_FIELD(arg0, s32 *, 0x258) = 0x70000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) != 3) {
        func_02069178(arg0, 1, 0, 6);
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6D0) == 0) {
            var_r3_4 = 8;
        } else {
            var_r3_4 = 7;
        }
        func_02069178(arg0, 1, 0, var_r3_4);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    }
    M2C_FIELD(arg0, s32 *, 0x258) = 0x2C000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02068a90(arg0, 1);
}
