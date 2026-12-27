#include "m2c.h"

s32 func_0200697c();                                /* extern */
M2C_UNK func_02006ae8();                         /* extern */

s32 *func_020bfca0(s32 *arg0) {
    func_02006ae8(0x45800000);
    *arg0 -= func_0200697c();
    return arg0;
}
