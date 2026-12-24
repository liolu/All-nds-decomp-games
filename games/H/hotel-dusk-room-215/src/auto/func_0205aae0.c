#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_0205b224();                         /* extern */

s32 func_0205aae0(s32 arg0) {
    func_0205b224(arg0 + 0x48);
    func_02004f30(arg0);
    return arg0;
}
