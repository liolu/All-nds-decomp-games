/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020e20c4();                          /* extern */
M2C_UNK func_020f70c0(); /* extern */
M2C_UNK func_020f7290(); /* extern */

void func_020edb14(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    func_020f7290(arg0, arg1, func_020e20c4(arg0 + 0x10), 3);
    func_020f70c0(arg0, arg1, func_020e20c4(arg0 + 0x40), 3);
}
