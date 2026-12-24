#include "m2c.h"

M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174d8(M2C_UNK);                     /* extern */
M2C_UNK func_02017c48(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_020a3198(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a3374(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a353c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a3848(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020a3b50(M2C_UNK, s32);                /* extern */

void func_020a3e60(M2C_UNK arg0) {
    s32 var_r4;

    func_0201748c();
    func_020174d8(0x1F);
    func_02017c48(0x80001, 0x159, 0, 0, 0x3F800000, 0, 0);
    func_02017c48(0x80001, 0x15A, 0, 0x80, 0x3F800000, 0, 0);
    var_r4 = 1;
    do {
        func_020a3b50(arg0, var_r4);
        var_r4 += 1;
    } while (var_r4 <= 3);
    func_020a353c(arg0, 4);
    func_020a3198(arg0, 5);
    func_020a3198(arg0, 6);
    func_020a3374(arg0, 7);
    func_020a3848(arg0, 0);
    func_020174d8(0x1F);
    func_0201748c();
}
