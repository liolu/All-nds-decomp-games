#include "m2c.h"

M2C_UNK func_02004f18();                         /* extern */
M2C_UNK func_0205b6a4();                         /* extern */

s32 func_0205af60(s32 arg0) {
    func_0205b6a4(arg0 + 0x48);
    func_02004f18(arg0);
    return arg0;
}
