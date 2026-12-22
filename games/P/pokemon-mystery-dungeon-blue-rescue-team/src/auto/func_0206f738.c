/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02020020();                            /* extern */
M2C_UNK func_020208e8(); /* extern */
M2C_UNK func_02020b48();       /* extern */
s32 func_02020d90();       /* extern */
s32 func_02020f74();                /* extern */
M2C_UNK func_020211ac();            /* extern */
M2C_UNK func_02029cf4();              /* extern */
M2C_UNK func_0206f6b8();                            /* extern */
M2C_UNK func_ov000_0213f6c0();                      /* extern */
extern M2C_UNK data_020b9c68;

void func_0206f738(void) {
    s32 var_r2;
    s32 var_r4;

    func_020211ac(0, 0x38);
    func_020211ac(0, 0x3B);
    func_ov000_0213f6c0();
    func_02020020();
    if (func_02020f74(0, 0x2C) != 0) {
        var_r2 = func_02020f74(0, 0x2B) + 1;
        if (var_r2 > 0xF) {
            var_r2 = 0;
        }
        func_02020b48(0, 0x2B, var_r2);
        func_02020b48(0, 0x2C, 0);
    }
    var_r4 = func_02020d90(0, 0x44, 0);
    if (var_r4 <= 0) {
        var_r4 = 1;
    }
    func_02029cf4(&data_020b9c68, var_r4 - 1);
    func_020208e8(0, 0x44, 0, var_r4 - 1);
    func_0206f6b8();
}
