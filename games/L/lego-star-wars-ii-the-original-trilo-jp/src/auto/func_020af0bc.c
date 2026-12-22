/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdf80();                /* extern */
M2C_UNK func_020cf61c();           /* extern */

void func_020af0bc(s32 arg0) {
    func_020cdf80(arg0 + 0x40, 0x200);
    func_020cf61c(arg0 + 0x640, arg0 + 0x40, 0x50);
    func_020cdf80(arg0 + 0x40, 0x50);
}
