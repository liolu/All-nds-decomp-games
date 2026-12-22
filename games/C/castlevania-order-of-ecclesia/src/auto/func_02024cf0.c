#include "m2c.h"

M2C_UNK func_02002bec();                            /* extern */
M2C_UNK func_02006ef4();                            /* extern */
M2C_UNK func_02006f8c();                /* extern */
M2C_UNK func_02007e4c();                            /* extern */
M2C_UNK func_02008570();                         /* extern */
M2C_UNK func_02008a14();       /* extern */
M2C_UNK func_0200b5a0();          /* extern */
M2C_UNK func_0200b96c();                            /* extern */
M2C_UNK func_0200e018();                   /* extern */
M2C_UNK func_02027bf4();                            /* extern */
M2C_UNK func_0202d384();                            /* extern */
M2C_UNK func_020356bc();                     /* extern */
M2C_UNK func_020656a4();                            /* extern */
M2C_UNK func_0209f878();                            /* extern */
extern M2C_UNK data_020d889c;
extern M2C_UNK data_021007d8;

void func_02024cf0(void) {
    s32 var_r4;

    func_02007e4c();
    func_02002bec();
    *(s32 *) 0x04001000 &= ~0x10000;
    func_020656a4();
    func_0202d384();
    func_02006f8c(0x05000000, 2);
    func_02008a14(0, 0x05000000, 2);
    func_02006f8c(0x05000400, 2);
    func_02008a14(0, 0x05000400, 2);
    func_020356bc(0);
    func_020356bc(1);
    func_02006ef4();
    func_02027bf4();
    var_r4 = 0;
    do {
        func_02008570(var_r4);
        var_r4 += 1;
    } while (var_r4 <= 3);
    func_0200b5a0(&data_020d889c, 3);
    func_0200b96c();
    func_0200e018(&data_021007d8);
    func_0209f878();
}
