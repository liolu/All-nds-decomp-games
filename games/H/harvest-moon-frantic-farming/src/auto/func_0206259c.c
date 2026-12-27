#include "m2c.h"

s32 func_0200697c();                                /* extern */
M2C_UNK func_02006ae8();                /* extern */

void func_0206259c(s32 *arg0, s32 *arg1, M2C_UNK arg2) {
    func_02006ae8(0x45800000, arg2);
    *arg0 = *arg1 - func_0200697c();
}
