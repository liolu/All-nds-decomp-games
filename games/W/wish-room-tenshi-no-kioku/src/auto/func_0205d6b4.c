#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0208c9ec();                         /* extern */

s32 func_0205d6b4(s32 arg0) {
    func_01ff987c(arg0 + 0x2C);
    func_0208c9ec(arg0 + 0x18);
    func_02004f18(arg0);
    return arg0;
}
