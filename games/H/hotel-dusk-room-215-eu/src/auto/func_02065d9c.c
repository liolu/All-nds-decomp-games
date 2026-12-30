#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0209c024();                         /* extern */

s32 func_02065d9c(s32 arg0) {
    func_0209c024(arg0 + 0x3C);
    func_0209c024(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
