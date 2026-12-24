#include "m2c.h"

M2C_UNK func_02004f30();                            /* extern */
M2C_UNK func_02066b28();                      /* extern */
M2C_UNK func_020caea0();                         /* extern */

void func_020662b0(void *arg0) {
    func_020caea0(M2C_FIELD(arg0, u16 *, 0x11A));
    func_02066b28(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x100) != 0) {
        func_02004f30();
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x110) != 0) {
        func_02004f30();
    }
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
}
