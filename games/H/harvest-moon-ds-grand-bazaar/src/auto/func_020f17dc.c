#include "m2c.h"

s32 func_020f16a4();                                /* extern */
M2C_UNK func_020f1774();                /* extern */

void func_020f17dc(M2C_UNK arg0) {
    func_020f1774(arg0, func_020f16a4() & ~0x3C);
}
