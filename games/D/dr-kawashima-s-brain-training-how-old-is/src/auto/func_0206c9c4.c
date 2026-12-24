#include "m2c.h"

M2C_UNK func_02068a90(void *, M2C_UNK);             /* extern */
M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0208c678(s32, M2C_UNK);                /* extern */

void func_0206c9c4(void *arg0) {
    M2C_UNK var_r3;
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x6D4) != 0) {
            var_r3 = 1;
        } else {
            var_r3 = 2;
        }
    } else {
        var_r3 = 0;
    }
    func_02069178(arg0, 1, 0, var_r3);
    M2C_FIELD(arg0, s32 *, 0x258) = 0x80000;
    M2C_FIELD(arg0, s32 *, 0x25C) = 0x60000;
    if (M2C_FIELD(arg0, s32 *, 0x6C4) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x268) = var_r0;
    if (var_r0 != 0) {
        func_0208c678(M2C_FIELD(arg0, s32 *, 0x250), 0x1000);
    }
    func_02068ae4(arg0);
    func_02068a90(arg0, 1);
}
