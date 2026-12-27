/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020dcbf8();                          /* extern */
M2C_UNK func_020f1834(); /* extern */
M2C_UNK func_020f1a04(); /* extern */

void func_02129784(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        return;
    }
    if (*M2C_FIELD(arg0, s8 **, 0x74) == 0) {
        return;
    }
    func_020f1a04(arg0, arg1, func_020dcbf8(arg0 + 0x10), 3);
    func_020f1834(arg0, arg1, func_020dcbf8(arg0 + 0x40), 3);
}
