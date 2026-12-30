#include "m2c.h"

M2C_UNK func_01ff9880();               /* extern */
M2C_UNK func_01ff98f8();                         /* extern */
s32 func_02058bd4();               /* extern */

s32 func_02058b44(s32 arg0, M2C_UNK arg1) {
    if (func_02058bd4(arg0, arg0 + 0x17C, arg1) == 0) {
        return 0;
    }
    func_01ff98f8(arg0 + 4);
    func_01ff9880(arg0 + 4, arg0 + 0x15C, arg0 + 0x17C);
    return 1;
}
