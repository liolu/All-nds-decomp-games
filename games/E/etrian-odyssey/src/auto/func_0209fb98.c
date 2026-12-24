#include "m2c.h"

M2C_UNK func_020153e4(M2C_UNK);                     /* extern */
s32 func_0201f71c(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_0203d56c(M2C_UNK, s32);                /* extern */
M2C_UNK func_02079a18();                            /* extern */
M2C_UNK func_02079bf8(M2C_UNK);                     /* extern */
M2C_UNK func_02079cc8(s32, s32);                    /* extern */
M2C_UNK func_0207b024(M2C_UNK);                     /* extern */
M2C_UNK func_0207b214();                            /* extern */
s32 func_0207b350(s32);                             /* extern */
s32 func_02088c80(M2C_UNK);                         /* extern */
M2C_UNK func_02088fa4(M2C_UNK, M2C_UNK);            /* extern */

void func_0209fb98(void *arg0) {
    s32 var_r6;

    if (func_0201f71c(0, 2) != 0) {
        func_020153e4(2);
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        if (M2C_FIELD(arg0, s16 *, 0x10) == -2) {
            func_0203d56c(0xE, 0xFFFF);
            if (func_02088c80(0x14) == 0) {
                func_02088fa4(0x14, 0);
            }
            if (func_02088c80(0x13) == 0) {
                func_02088fa4(0x13, 0);
            }
            M2C_FIELD(arg0, s8 *, 4)  = 6;
            M2C_FIELD(arg0, s32 *, 8) = 0;
            return;
        }
        func_02079bf8(1);
        var_r6 = 0;
        do {
            func_02079cc8(func_0207b350(var_r6), 0);
            var_r6 += 1;
        } while (var_r6 < 6);
        M2C_FIELD(arg0, s16 *, 0x10) = -2;
        func_0207b214();
        func_02079a18();
        func_0207b024(0);
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
        return;
    }
    if (func_0201f71c(0, 0x10) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_020153e4(3);
        return;
    }
    func_020153e4(4);
    func_02079a18();
    func_0207b024(0);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
