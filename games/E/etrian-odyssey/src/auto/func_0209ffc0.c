#include "m2c.h"

M2C_UNK func_02079a18();                            /* extern */
M2C_UNK func_02079b78(M2C_UNK);                     /* extern */
M2C_UNK func_02079bf8(M2C_UNK);                     /* extern */
s16 func_02079c58();                                /* extern */
M2C_UNK func_02079c7c(u8);                          /* extern */
s32 func_02079c9c();                                /* extern */
M2C_UNK func_02079cc8(s32, s32);                    /* extern */
M2C_UNK func_0207b024(M2C_UNK);                     /* extern */
M2C_UNK func_0207b150(M2C_UNK);                     /* extern */
M2C_UNK func_0207b214();                            /* extern */
M2C_UNK func_0207b2dc(M2C_UNK);                     /* extern */
s32 func_0207b350(s32);                             /* extern */
M2C_UNK func_0207b3e0();                            /* extern */

void func_0209ffc0(void *arg0) {
    s16 temp_r5;
    s32 var_r6;

    if (func_02079c9c() == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x10) == -2) {
        M2C_FIELD(arg0, s16 *, 0x10) = func_02079c58();
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        func_0207b3e0();
        func_0207b2dc(0);
        func_02079a18();
        func_0207b024(0);
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    temp_r5                      = M2C_FIELD(arg0, s16 *, 0x10);
    if (temp_r5 != func_02079c58()) {
        return;
    }
    func_02079c7c((u8) temp_r5);
    func_0207b150(-1);
    M2C_FIELD(arg0, s16 *, 0x10) = -2;
    func_02079bf8(1);
    var_r6 = 0;
    do {
        func_02079cc8(func_0207b350(var_r6), 0);
        var_r6 += 1;
    } while (var_r6 < 6);
    func_02079a18();
    func_0207b024(0);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    func_0207b214();
    func_02079b78(0);
}
