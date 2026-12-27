#include "m2c.h"

M2C_UNK func_020690d4(); /* extern */
s32 func_ov002_0217257c();                        /* extern */
s32 func_ov002_02182f2c();                       /* extern */

void func_ov002_021726a8(void *arg0, s32 arg1, u8 arg2) {
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    M2C_FIELD(arg0, u8 *, 0xF)   = arg2;
    temp_r4                      = func_ov002_02182f2c(M2C_FIELD(arg0, s32 *, 0x10));
    func_020690d4(temp_r4, arg0, func_ov002_0217257c(M2C_FIELD(arg0, u8 *, 0xF)), 0, 0x14, 0x14, 1);
}
