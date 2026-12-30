#include "m2c.h"

s32 func_02004ed8();                         /* extern */
M2C_UNK func_02004f48();                         /* extern */
M2C_UNK func_020ce13c();               /* extern */

void func_02098778(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02004ed8(0x5E0);
    func_020ce13c(temp_r0, arg0 + 0x14CC, 0x5E0);
    func_020ce13c(arg0, arg0 + 0x1AAC, 0x1AAC);
    func_020ce13c(arg0 + 0x14CC, temp_r0, 0x5E0);
    func_02004f48(temp_r0);
}
