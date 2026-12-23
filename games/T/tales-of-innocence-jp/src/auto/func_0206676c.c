/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();  /* extern */
M2C_UNK func_02014b28();                            /* extern */
M2C_UNK func_0206659c();            /* extern */
M2C_UNK func_02066e20();                 /* extern */
M2C_UNK func_0206a9a4();                      /* extern */
M2C_UNK func_0206ded0();                      /* extern */

void func_0206676c(void *arg0) {
    s32 var_r4;
    s32 var_r4_2;
    void *var_r5;
    void *var_r5_2;

    M2C_FIELD(arg0, s8 *, 0xA1E6)  = 4;
    M2C_FIELD(arg0, s32 *, 0x20BC) = 0;
    func_0206659c(arg0, 0, 0);
    func_02066e20(arg0, 1);
    func_02011b48();
    func_02011d10(func_02011b80(), 0x15, arg0 + 0xEBC, 0, 0x600);
    func_02011b48();
    func_02011d10(func_02011b80(), 0x16, arg0 + 0x14BC, 0, 0x600);
    func_02011b48();
    func_02011b64();
    func_02014b28();
    var_r4 = 0;
    var_r5 = arg0 + 0x20D0;
    do {
        func_0206ded0(var_r5);
        var_r4 += 1;
        var_r5 += 8;
    } while (var_r4 < 0x1D);
    var_r4_2 = 0;
    var_r5_2 = arg0 + 0x21B8;
    do {
        func_0206a9a4(var_r5_2);
        var_r4_2 += 1;
        var_r5_2 += 0x12C;
    } while (var_r4_2 < 6);
    M2C_FIELD(arg0, s32 *, 0x20BC) = 1;
    M2C_FIELD(arg0, s32 *, 0xA1EC) = 0;
}
