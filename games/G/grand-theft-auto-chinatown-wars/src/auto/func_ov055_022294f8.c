/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_ov055_02229518();   /* extern */

void func_ov055_022294f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[3];

    func_02001ff8(sp0);
    func_ov055_02229518(arg0 + 0xBD0, sp0, arg2);
}
