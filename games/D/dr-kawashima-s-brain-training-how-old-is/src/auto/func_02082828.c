/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_02082828(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x6D0) < 2) {
        if (M2C_FIELD(arg0, s32 *, 0x6D8) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
                var_r3 = 5;
            } else {
                var_r3 = 4;
            }
            func_02069178(arg0, 1, 0, var_r3);
        } else {
            func_02069178(arg0, 1, 0, 6);
        }
    } else {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
            var_r3_2 = 0xE;
        } else {
            var_r3_2 = 0xD;
        }
        func_02069178(arg0, 1, 0, var_r3_2);
    }
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
    func_02068ae4(arg0);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x6D0) < 2) {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r3_3 = 3;
        } else {
            var_r3_3 = 2;
        }
        func_02069178(arg0, 1, 0, var_r3_3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
        func_02069178(arg0, 1, 0, 0);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
    } else {
        func_02069178(arg0, 1, 0, 1);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
