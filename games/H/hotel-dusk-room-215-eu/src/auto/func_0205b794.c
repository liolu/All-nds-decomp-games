#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_0205bed8();                         /* extern */

s32 func_0205b794(s32 arg0) {
    func_0205bed8(arg0 + 0x48);
    func_02004fc4(arg0);
    return arg0;
}
