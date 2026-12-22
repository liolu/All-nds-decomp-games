/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff81fc();                         /* extern */
M2C_UNK func_01ff8364();                            /* extern */
M2C_UNK func_02005b70();                         /* extern */
M2C_UNK func_02008c44();                         /* extern */
M2C_UNK func_02008dec();                         /* extern */
M2C_UNK func_0200c05c();                         /* extern */

s32 func_0204364c(s32 arg0) {
    func_01ff8364();
    func_02008dec(arg0 + 0x28);
    func_02005b70(arg0 + 0xD0);
    func_0200c05c(arg0 + 0x64);
    func_02008c44(arg0 + 0x28);
    func_01ff81fc(arg0);
    return arg0;
}
