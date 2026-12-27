#include "m2c.h"

s32 func_020056c8();                                /* extern */
M2C_UNK _dmul(); /* extern */

s32 *func_0206a664(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    _dmul(0, 0x40B00000, arg1, arg2);
    *arg0 = func_020056c8();
    return arg0;
}
