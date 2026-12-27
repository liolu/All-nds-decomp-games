/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02044af4();                            /* extern */
M2C_UNK func_02045dec();                            /* extern */
M2C_UNK func_0204690c();                            /* extern */
M2C_UNK func_02049024();                            /* extern */
M2C_UNK func_020c49b8();                            /* extern */
M2C_UNK func_020c4e4c();            /* extern */
M2C_UNK func_020c4ec0();                         /* extern */
s32 func_020c4f2c();                             /* extern */

void func_020c51c0(void) {
    s32 var_r4;

    func_020c49b8();
    var_r4 = 0;
    do {
        func_020c4ec0(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
    func_02044af4();
    func_02045dec();
    func_0204690c();
    func_02049024();
    func_020c4ec0(0xA);
    if (func_020c4f2c(0x6E1) != 0) {
        func_020c4e4c(0x23, 1);
    }
    if (func_020c4f2c(0x728) != 0) {
        func_020c4e4c(0x24, 1);
    }
    if (func_020c4f2c(0x72A) != 0) {
        func_020c4e4c(0x25, 1);
    }
    if (func_020c4f2c(0x72C) != 0) {
        func_020c4e4c(0x26, 1);
    }
    if (func_020c4f2c(0x72E) != 0) {
        func_020c4e4c(0x27, 1);
    }
    if (func_020c4f2c(0x702) != 0) {
        func_020c4e4c(0x28, 1);
    }
    if (func_020c4f2c(0x704) != 0) {
        func_020c4e4c(0x29, 1);
    }
    if (func_020c4f2c(0x706) != 0) {
        func_020c4e4c(0x2A, 1);
    }
    func_020c4ec0(0x796);
    func_020c4ec0(0x799);
    func_020c4ec0(0x797);
}
