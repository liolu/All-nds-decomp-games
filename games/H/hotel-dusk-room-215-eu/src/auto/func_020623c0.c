#include "m2c.h"

M2C_UNK func_01ff987c();                         /* extern */
M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0208a2d0();                         /* extern */

s32 func_020623c0(s32 arg0) {
    func_0208a2d0(arg0 + 0x1F8);
    func_01ff987c(arg0 + 8);
    func_02004fc4(arg0);
    return arg0;
}
