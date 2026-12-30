#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020b65bc();                         /* extern */
M2C_UNK func_020b6a0c();                         /* extern */

s32 func_02035424(s32 arg0) {
    func_020b6a0c(arg0 + 0x38);
    func_020b65bc(arg0 + 0x24);
    func_02004fc4(arg0);
    return arg0;
}
