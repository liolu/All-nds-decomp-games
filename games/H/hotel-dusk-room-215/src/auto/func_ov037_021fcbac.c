#include "m2c.h"

M2C_UNK func_02004f30();                         /* extern */
M2C_UNK func_020253d0();                         /* extern */

s32 func_ov037_021fcbac(s32 arg0) {
    func_020253d0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
