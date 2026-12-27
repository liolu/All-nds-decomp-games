/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020dcbf8();                          /* extern */
M2C_UNK func_020f1834();   /* extern */
M2C_UNK func_020f1a04();   /* extern */

void func_02100e8c(void *arg0, M2C_UNK arg1) {
    func_020f1a04(arg0, arg1, func_020dcbf8(arg0 + 0x10), M2C_FIELD(arg0, u16 *, 0x9E));
    func_020f1834(arg0, arg1, func_020dcbf8(arg0 + 0x40), M2C_FIELD(arg0, u16 *, 0x9E));
}
