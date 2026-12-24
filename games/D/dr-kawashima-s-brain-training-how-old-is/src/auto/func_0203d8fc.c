#include "m2c.h"

M2C_UNK func_02068a90(void *, M2C_UNK);             /* extern */
M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208c678(s32, M2C_UNK);                /* extern */

void func_0203d8fc(void *arg0) {
    M2C_UNK var_r3;
    M2C_UNK var_r3_2;
    M2C_UNK var_r3_3;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 1, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x100000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 1) {
        var_r3_2 = 1;
    } else {
        var_r3_2 = 0;
    }
    func_02069178(arg0, 1, 0, var_r3_2);
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x90000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 2) {
        var_r3_3 = 3;
    } else {
        var_r3_3 = 2;
    }
    func_02069178(arg0, 1, 0, var_r3_3);
    M2C_FIELD(arg0, s32 *, 0x268) = 1;
    func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x50000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    func_02068ae4(arg0);
    func_02068a90(arg0, 1);
}
