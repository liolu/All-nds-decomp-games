/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020e20c4();                             /* extern */
M2C_UNK func_020f70c0();  /* extern */
M2C_UNK func_020f7290();  /* extern */

void func_020ef100(s32 arg0, M2C_UNK arg1) {
    func_020f7290(arg0, arg1, func_020e20c4(arg0 + 0x10), 3);
    func_020f70c0(arg0, arg1, func_020e20c4(arg0 + 0x40), 3);
}
