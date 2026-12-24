#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020b45e0();                         /* extern */
M2C_UNK func_020b4a30();                         /* extern */

s32 func_020348e0(s32 arg0) {
    func_020b4a30(arg0 + 0x38);
    func_020b45e0(arg0 + 0x24);
    func_02004f30(arg0);
    return arg0;
}
