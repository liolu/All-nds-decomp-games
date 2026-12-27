/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02042bd8();                            /* extern */
M2C_UNK func_02043edc();                            /* extern */
M2C_UNK func_02044a18();                            /* extern */
M2C_UNK func_02047170();                            /* extern */
M2C_UNK func_020c031c();                            /* extern */
M2C_UNK func_020c07c8();            /* extern */
M2C_UNK func_020c083c();                         /* extern */
s32 func_020c08a8();                             /* extern */

void func_020c0b34(void) {
    s32 var_r4;

    func_020c031c();
    var_r4 = 0;
    do {
        func_020c083c(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
    func_02042bd8();
    func_02043edc();
    func_02044a18();
    func_02047170();
    func_020c083c(0xA);
    if (func_020c08a8(0x6E0) != 0) {
        func_020c07c8(0x23, 1);
    }
    if (func_020c08a8(0x727) != 0) {
        func_020c07c8(0x24, 1);
    }
    if (func_020c08a8(0x729) != 0) {
        func_020c07c8(0x25, 1);
    }
    if (func_020c08a8(0x72B) != 0) {
        func_020c07c8(0x26, 1);
    }
    if (func_020c08a8(0x72D) != 0) {
        func_020c07c8(0x27, 1);
    }
    if (func_020c08a8(0x701) != 0) {
        func_020c07c8(0x28, 1);
    }
    if (func_020c08a8(0x703) != 0) {
        func_020c07c8(0x29, 1);
    }
    if (func_020c08a8(0x705) != 0) {
        func_020c07c8(0x2A, 1);
    }
    func_020c083c(0x769);
    func_020c083c(0x763);
    func_020c083c(0x793);
    func_020c083c(0x796);
    func_020c083c(0x794);
}
