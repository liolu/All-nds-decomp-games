#include "m2c.h"

M2C_UNK func_0204c6ac();                            /* extern */
M2C_UNK func_0204d0a4();                            /* extern */
M2C_UNK func_0204dbd8();                            /* extern */
M2C_UNK func_02050820();                            /* extern */
s32 func_020bbee4(s32);                             /* extern */
M2C_UNK func_020bbf44(s32);                         /* extern */
M2C_UNK func_020bbfb0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_020bc3a4();                            /* extern */

void func_020bbb44(void) {
    s32 var_r4;

    func_020bc3a4();
    var_r4 = 0;
    do {
        func_020bbf44(var_r4);
        var_r4 += 1;
    } while (var_r4 < 0xA);
    func_0204c6ac();
    func_0204d0a4();
    func_0204dbd8();
    func_02050820();
    func_020bbf44(0xA);
    if (func_020bbee4(0x6E0) != 0) {
        func_020bbfb0(0x23, 1);
    }
    if (func_020bbee4(0x727) != 0) {
        func_020bbfb0(0x24, 1);
    }
    if (func_020bbee4(0x729) != 0) {
        func_020bbfb0(0x25, 1);
    }
    if (func_020bbee4(0x72B) != 0) {
        func_020bbfb0(0x26, 1);
    }
    if (func_020bbee4(0x72D) != 0) {
        func_020bbfb0(0x27, 1);
    }
    if (func_020bbee4(0x701) != 0) {
        func_020bbfb0(0x28, 1);
    }
    if (func_020bbee4(0x703) != 0) {
        func_020bbfb0(0x29, 1);
    }
    if (func_020bbee4(0x705) != 0) {
        func_020bbfb0(0x2A, 1);
    }
    func_020bbf44(0x769);
    func_020bbf44(0x763);
    func_020bbf44(0x793);
    func_020bbf44(0x796);
    func_020bbf44(0x794);
}
