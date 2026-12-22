#include "m2c.h"

M2C_UNK func_0200f468();           /* extern */
s32 func_02036248(); /* extern */

void func_02036058(M2C_UNK arg0, s32 arg1) {
    func_0200f468(arg1 + 0x14, func_02036248(arg0, 2, 0, 0), 0x14);
    func_0200f468(arg1, func_02036248(arg0, 1, 0, 0), 0x14);
    func_0200f468(arg1 + 0x28, func_02036248(arg0, 3, 0, 0), 0x14);
    func_0200f468(arg1 + 0x3C, func_02036248(arg0, 4, 0, 0), 0x14);
}
