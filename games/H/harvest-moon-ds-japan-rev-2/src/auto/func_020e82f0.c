/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020dcbf8();                          /* extern */
M2C_UNK func_020f1834(); /* extern */
M2C_UNK func_020f1a04(); /* extern */

void func_020e82f0(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    func_020f1a04(arg0, arg1, func_020dcbf8(arg0 + 0x10), 3);
    func_020f1834(arg0, arg1, func_020dcbf8(arg0 + 0x40), 3);
}
