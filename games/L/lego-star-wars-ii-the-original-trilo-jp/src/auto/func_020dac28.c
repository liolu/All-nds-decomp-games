/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf80();                /* extern */
M2C_UNK func_020cdfa8();                            /* extern */
M2C_UNK func_020dcf30();       /* extern */

void func_020dac28(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_020cdf80(arg2, (arg0 + 0x1F) & ~0x1F);
    func_020cdfa8();
    func_020dcf30(arg2, arg0, arg1);
}
