/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202b908();                                /* extern */
M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_02089930(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    if ((M2C_FIELD(arg0, s32 *, 0x6B4) == 3) && (func_0202b908() != 0)) {
        M2C_FIELD(arg0, s32 *, 0x280) = 9;
    }
    func_02068ae4(arg0);
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x6CC), s32 *, 0x708) == 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) || (M2C_FIELD(arg0, s32 *, 0x6C0) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x6C0) != 0) {
            var_r3_2 = 5;
        } else {
            var_r3_2 = 4;
        }
        func_02069178(arg0, 1, 1, var_r3_2);
    } else {
        func_02069178(arg0, 1, 1, 0xB);
    }
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0xC0000;
    func_02068ae4(arg0);
    if ((M2C_FIELD(arg0, s32 *, 0x6E4) == 0) && (M2C_FIELD(arg0, s32 *, 0x6E0) != 0) && (M2C_FIELD(arg0, s32 *, 0x6E8) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x6D8) != 0) {
            var_r3_3 = 1;
        } else {
            var_r3_3 = 0;
        }
        func_02069178(arg0, 1, 0, var_r3_3);
        M2C_FIELD(arg0, s32 *, 0x258) = 0x60000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
