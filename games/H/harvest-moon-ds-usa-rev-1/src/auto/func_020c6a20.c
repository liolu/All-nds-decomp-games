#include "m2c.h"

M2C_UNK func_0204b658();                            /* extern */
M2C_UNK func_0204c050();                            /* extern */
M2C_UNK func_0204cb84();                            /* extern */
M2C_UNK func_0204f754();                            /* extern */
s32 func_020c6dc0(s32);                             /* extern */
M2C_UNK func_020c6e20(s32);                         /* extern */
M2C_UNK func_020c6e8c(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020c7280();                            /* extern */

void func_020c6a20(void) {
    s32 var_r4;

    func_020c7280();
    var_r4 = 0;
    do {
        func_020c6e20(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
    func_0204b658();
    func_0204c050();
    func_0204cb84();
    func_0204f754();
    func_020c6e20(0xA);
    if (func_020c6dc0(0x6E0) != 0) {
        func_020c6e8c(0x23, 1);
    }
    if (func_020c6dc0(0x727) != 0) {
        func_020c6e8c(0x24, 1);
    }
    if (func_020c6dc0(0x729) != 0) {
        func_020c6e8c(0x25, 1);
    }
    if (func_020c6dc0(0x72B) != 0) {
        func_020c6e8c(0x26, 1);
    }
    if (func_020c6dc0(0x72D) != 0) {
        func_020c6e8c(0x27, 1);
    }
    if (func_020c6dc0(0x701) != 0) {
        func_020c6e8c(0x28, 1);
    }
    if (func_020c6dc0(0x703) != 0) {
        func_020c6e8c(0x29, 1);
    }
    if (func_020c6dc0(0x705) != 0) {
        func_020c6e8c(0x2A, 1);
    }
    func_020c6e20(0x769);
    func_020c6e20(0x763);
    func_020c6e20(0x793);
    func_020c6e20(0x796);
    func_020c6e20(0x794);
}
