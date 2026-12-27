#include "m2c.h"

M2C_UNK func_020c3f88();       /* extern */
s32 func_020ee198();                         /* extern */

void func_020edfa4(s32 arg0, M2C_UNK arg1) {
    func_020c3f88(arg1, func_020ee198(0x10) + (arg0 << 8), 0xF0);
}
