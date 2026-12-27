#include "m2c.h"

M2C_UNK func_0205f7d0();                    /* extern */
M2C_UNK func_020a333c();                         /* extern */
M2C_UNK func_020da374();                     /* extern */
M2C_UNK func_021163e4();                     /* extern */
M2C_UNK func_0211c6a0(); /* extern */

void func_02073174(void *arg0, s32 arg1, void *arg2) {
    if (M2C_FIELD(arg2, s16 *, 0) == 0) {
        func_021163e4(1);
        func_020da374(0);
        func_0211c6a0(arg1 + 8, 0x444, 0, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 1) {
        func_021163e4(0x14);
        func_020da374(-3);
        func_0211c6a0(arg1 + 8, 0x445, 0x71, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 2) {
        func_021163e4(0x28);
        func_020da374(-5);
        func_0211c6a0(arg1 + 8, 0x445, 0xB3, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 3) {
        func_021163e4(0x1E);
        func_020da374(-3);
        func_0211c6a0(arg1 + 8, 0x445, 0xB4, 0, 0, 0, 0, 0, 0);
    }
    if (M2C_FIELD(arg2, s16 *, 0) == 4) {
        func_021163e4(1);
        func_020da374(-0x14);
        func_0211c6a0(arg1 + 8, 0x445, 0x76, 0, 0, 0, 0, 0, 0);
    }
    func_020a333c(0 - M2C_FIELD(arg2, s32 *, 0x10));
    func_0205f7d0(arg0 + 0x25A4, M2C_FIELD(arg2, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x25BC) = 0;
}
