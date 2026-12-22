/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fd74();                         /* extern */
M2C_UNK func_02092cf0(s32, M2C_UNK, M2C_UNK, M2C_UNK (*)(s32)); /* extern */

s32 func_0202e184(s32 arg0) {
    func_0200fd74(arg0 + 0x5C);
    func_02092cf0(arg0 + 4, 2, 0x2C, func_0200fd74);
    return arg0;
}
