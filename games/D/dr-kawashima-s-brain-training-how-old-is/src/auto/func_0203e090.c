/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02068a90();             /* extern */
M2C_UNK func_02068ae4();                      /* extern */
M2C_UNK func_02069178(); /* extern */
M2C_UNK func_0208c678();                /* extern */

void func_0203e090(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    func_02068ae4(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x6B4);
    if ((temp_r0 != 0) && (temp_r0 != 5) && (temp_r0 != 8)) {
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
            var_r3_2 = 0xA;
        } else {
            var_r3_2 = 9;
        }
        func_02069178(arg0, 1, 0, var_r3_2);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x284) = 1;
        M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
            var_r3_3 = 0xD;
        } else {
            var_r3_3 = 0xC;
        }
        func_02069178(arg0, 1, 0, var_r3_3);
        M2C_FIELD(arg0, s32 *, 0x268) = 1;
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
        M2C_FIELD(arg0, s32 *, 0x284) = 1;
        M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
        M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
        func_02068ae4(arg0);
    }
    func_02068a90(arg0, 1);
}
